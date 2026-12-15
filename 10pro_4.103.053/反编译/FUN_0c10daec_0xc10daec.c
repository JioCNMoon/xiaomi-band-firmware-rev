// FUN_0c10daec @ 0xc10daec  (thumb)

uint FUN_0c10daec(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  uVar3 = param_3 >> 2;
  if (0x1e < uVar3) {
    uVar3 = 0x1f;
  }
  uVar8 = 1 << (uVar3 & 0xff);
  uVar7 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
  uVar3 = uVar7;
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    uVar4 = 0;
    iVar10 = iVar1;
    while ((*(byte *)(iVar10 + 7) & 2) != 0) {
      if ((((*(byte *)(param_1 + 0x32) & 8) == 0) &&
          ((*(uint *)(iVar10 + 4) & 0xff0000) == (param_2 & 0xff0000))) &&
         (puVar5 = *(undefined4 **)(iVar1 + uVar4 * 8), (uVar8 & puVar5[1]) != 0)) {
        uVar3 = (uint)*(byte *)(puVar5 + 2);
        puVar5 = (undefined4 *)*puVar5;
        if (uVar3 == 0xff) {
          pbVar6 = (byte *)*puVar5;
          while (pbVar6 != (byte *)0x0) {
            if (*pbVar6 == param_3) {
              *param_4 = puVar5[1];
              return 1;
            }
            puVar5 = puVar5 + 2;
            pbVar6 = (byte *)*puVar5;
          }
        }
        else if (uVar3 != 0) {
          pbVar6 = (byte *)(puVar5 + uVar3);
          uVar11 = *(byte *)(param_1 + 0x32) & 8;
          do {
            if (param_3 == *pbVar6) {
              *param_4 = puVar5[uVar11];
              return 1;
            }
            uVar11 = uVar11 + 1;
            pbVar6 = pbVar6 + 1;
          } while (uVar3 != uVar11);
        }
      }
      uVar4 = uVar4 + 1;
      iVar10 = iVar10 + 8;
      if (uVar7 == uVar4) {
        return 0;
      }
    }
    uVar3 = *(byte *)(iVar10 + 7) & 2;
    if (uVar4 < uVar7) {
      uVar3 = 0xffffffff;
      do {
        puVar5 = *(undefined4 **)(iVar1 + uVar4 * 8);
        if ((uVar8 & puVar5[1]) != 0) {
          uVar11 = *(uint *)(iVar1 + uVar4 * 8 + 4);
          if ((((param_2 & 0xff0000) == (uVar11 & 0xff0000)) &&
              (uVar9 = uVar11 & 0xffff, (uVar11 & 0xffffff & ~(param_2 & 0xffff) & 0xffff) == 0)) &&
             ((int)uVar3 < (int)uVar9)) {
            uVar11 = (uint)*(byte *)(puVar5 + 2);
            puVar5 = (undefined4 *)*puVar5;
            if (uVar11 == 0xff) {
              pbVar6 = (byte *)*puVar5;
              while (pbVar6 != (byte *)0x0) {
                if (*pbVar6 == param_3) {
                  *param_4 = puVar5[1];
                  goto LAB_0c10dc1a;
                }
                puVar5 = puVar5 + 2;
                pbVar6 = (byte *)*puVar5;
              }
            }
            else if (uVar11 != 0) {
              uVar2 = 0;
              pbVar6 = (byte *)(puVar5 + uVar11);
LAB_0c10dc0a:
              if (param_3 != *pbVar6) goto LAB_0c10dc04;
              *param_4 = puVar5[uVar2];
LAB_0c10dc1a:
              if ((param_2 & 0xffff) == uVar9) {
                return 1;
              }
              uVar7 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
              uVar3 = uVar9;
            }
          }
        }
LAB_0c10dc2a:
        uVar4 = uVar4 + 1;
        if (uVar7 <= uVar4) {
          return ~uVar3 >> 0x1f;
        }
        iVar1 = *(int *)(param_1 + 0xc);
      } while( true );
    }
  }
  return uVar3;
LAB_0c10dc04:
  uVar2 = uVar2 + 1;
  pbVar6 = pbVar6 + 1;
  if (uVar11 == uVar2) goto LAB_0c10dc2a;
  goto LAB_0c10dc0a;
}


