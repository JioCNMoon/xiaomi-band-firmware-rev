// FUN_0c3bf1b4 @ 0xc3bf1b4  (thumb)

byte * FUN_0c3bf1b4(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  if (param_2 != param_3) {
    pbVar8 = param_2 + 1;
    uVar4 = (uint)*param_2;
    if (param_3 == pbVar8) {
      if (uVar4 != 0x24) {
        if (uVar4 == 0x2e) goto LAB_0c3bf32a;
        if (1 < uVar4 - 0x5b) goto LAB_0c3bf1de;
      }
    }
    else {
      if (uVar4 == 0x2e) {
LAB_0c3bf32a:
        pbVar2 = (byte *)FUN_0c9c1e5c(8);
        iVar6 = *(int *)(param_1 + 0x24);
        if (pbVar2 != (byte *)0x0) {
          uVar5 = *(undefined4 *)(iVar6 + 4);
          pbVar2[0] = 0xe8;
          pbVar2[1] = 0x4b;
          pbVar2[2] = 0xda;
          pbVar2[3] = 0x2c;
          *(undefined4 *)(pbVar2 + 4) = uVar5;
        }
        *(byte **)(iVar6 + 4) = pbVar2;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        goto LAB_0c3bf20a;
      }
      if (1 < uVar4 - 0x5b) {
LAB_0c3bf1de:
        FUN_0c3bc9c0(param_1);
        return pbVar8;
      }
      if (uVar4 == 0x5c) {
        bVar1 = param_2[1];
        if (bVar1 < 0x2f) {
          if ((0x23 < bVar1) && ((int)((0x441U >> (uint)(byte)(bVar1 - 0x24)) << 0x1f) < 0))
          goto LAB_0c3bf268;
        }
        else if (bVar1 < 0x5d) {
          if (0x5a < bVar1) {
LAB_0c3bf268:
            FUN_0c3bc9c0(param_1);
            return param_2 + 2;
          }
        }
        else if (bVar1 == 0x5e) goto LAB_0c3bf268;
      }
    }
  }
  pbVar2 = (byte *)FUN_0c3bedcc(param_1,param_2,param_3);
  pbVar8 = pbVar2;
LAB_0c3bf20a:
  if ((((param_2 == pbVar8) && (param_3 != param_2)) && (param_3 != param_2 + 1)) &&
     (*param_2 == 0x5c)) {
    uVar4 = (uint)param_2[1];
    if (uVar4 == 0x28) {
      param_2 = param_2 + 2;
      uVar5 = 0x28;
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) goto LAB_0c3bf2ce;
      goto LAB_0c3bf27c;
    }
    if ((uVar4 & 0xf8) == 0x30) {
      if (8 < uVar4 - 0x31) {
        return pbVar8;
      }
    }
    else if ((uVar4 & 0xfe) != 0x38) {
      return pbVar8;
    }
    uVar10 = CONCAT44(uVar4 - 0x30,pbVar2);
    if (*(uint *)(param_1 + 0x10) < uVar4 - 0x30) {
      do {
        do {
          FUN_0ca47fd4((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0c3bf2ce:
          uVar10 = FUN_0c9c1e5c(0xc);
          uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
          pbVar2 = (byte *)uVar10;
          if (pbVar2 == (byte *)0x0) {
            iVar6 = *(int *)(param_1 + 0x24);
          }
          else {
            iVar6 = *(int *)(param_1 + 0x24);
            iVar7 = *(int *)(param_1 + 0x10) + 1;
            *(int *)(param_1 + 0x10) = iVar7;
            uVar5 = *(undefined4 *)(iVar6 + 4);
            *(undefined4 *)(pbVar2 + 4) = uVar5;
            *(int *)(pbVar2 + 8) = iVar7;
            pbVar2[0] = 0x40;
            pbVar2[1] = 0x4b;
            pbVar2[2] = 0xda;
            pbVar2[3] = 0x2c;
          }
          *(byte **)(iVar6 + 4) = pbVar2;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c3bf27c:
          uVar10 = CONCAT44(uVar5,pbVar2);
          uVar5 = *(undefined4 *)(param_1 + 0x10);
          pbVar8 = param_2;
        } while (param_3 == param_2);
        do {
          uVar9 = *(undefined4 *)(param_1 + 0x24);
          iVar6 = *(int *)(param_1 + 0x10);
          pbVar2 = (byte *)FUN_0c3bf1b4(param_1,pbVar8,param_3);
          uVar10 = CONCAT44(pbVar2,pbVar2);
          if (pbVar8 == pbVar2) {
LAB_0c3bf2be:
            param_2 = pbVar8;
            if (((param_3 != pbVar8 + 1) && (*pbVar8 == 0x5c)) && (pbVar8[1] == 0x29)) {
              if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
                puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
                iVar6 = *(int *)(param_1 + 0x24);
                if (puVar3 != (undefined4 *)0x0) {
                  puVar3[1] = *(undefined4 *)(iVar6 + 4);
                  puVar3[2] = uVar5;
                  *puVar3 = 0x2cda4b58;
                }
                *(undefined4 **)(iVar6 + 4) = puVar3;
                *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
              }
              return pbVar8 + 2;
            }
            break;
          }
          uVar10 = FUN_0c3bc388(param_1,pbVar2,param_3,uVar9,iVar6 + 1,*(int *)(param_1 + 0x10) + 1)
          ;
          param_2 = (byte *)uVar10;
          if (pbVar8 == param_2) goto LAB_0c3bf2be;
          pbVar8 = param_2;
        } while (param_3 != param_2);
      } while( true );
    }
    FUN_0c3bcd2c(param_1);
    pbVar8 = pbVar8 + 2;
  }
  return pbVar8;
}


