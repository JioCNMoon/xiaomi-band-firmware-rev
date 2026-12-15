// FUN_0c30428c @ 0xc30428c  (thumb)

uint FUN_0c30428c(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte bVar11;
  int iVar12;
  
  iVar8 = param_1[0x6f];
  iVar3 = *(int *)(iVar8 + 0x10);
  uVar5 = *(uint *)(iVar8 + 0x14);
joined_r0x0c3042a0:
  do {
    if (0x7fff < iVar3) {
      bVar1 = *param_2;
      uVar6 = (uint)bVar1;
      iVar2 = *(int *)((uVar6 & 0x7f) * 4 + 0x2cd9d748);
      uVar9 = *(uint *)(iVar8 + 0xc);
      iVar12 = iVar2 >> 0x10;
      iVar3 = iVar3 - iVar12;
      iVar7 = iVar3 << (uVar5 & 0xff);
      *(int *)(iVar8 + 0x10) = iVar3;
      bVar11 = (byte)((uint)iVar2 >> 8);
      if ((int)uVar9 < iVar7) {
        if (iVar3 < 0x8000) {
          if (iVar12 <= iVar3) {
            *param_2 = bVar1 & 0x80 ^ bVar11;
            return (uint)(bVar1 >> 7);
          }
          *param_2 = bVar1 & 0x80 ^ (byte)iVar2;
          uVar6 = uVar6 ^ 0x80;
        }
LAB_0c30431e:
        return uVar6 >> 7;
      }
LAB_0c304356:
      *(uint *)(iVar8 + 0xc) = uVar9 - iVar7;
      bVar1 = (byte)uVar6 & 0x80;
      if (iVar3 < iVar12) {
        *(int *)(iVar8 + 0x10) = iVar12;
        *param_2 = bVar1 ^ bVar11;
        return uVar6 >> 7;
      }
      *(int *)(iVar8 + 0x10) = iVar12;
      *param_2 = bVar1 ^ (byte)iVar2;
      return (uVar6 ^ 0x80) >> 7;
    }
    uVar6 = uVar5 - 1;
    *(uint *)(iVar8 + 0x14) = uVar6;
    if (-1 < (int)uVar6) {
LAB_0c3042a6:
      iVar3 = iVar3 * 2;
      *(int *)(iVar8 + 0x10) = iVar3;
      uVar5 = uVar6;
      goto joined_r0x0c3042a0;
    }
    if (param_1[0x68] == 0) {
      puVar10 = (undefined4 *)param_1[6];
      iVar3 = puVar10[1];
      if (iVar3 == 0) {
        iVar3 = (*(code *)puVar10[3])(param_1);
        if (iVar3 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x18;
          (**(code **)*param_1)(param_1);
        }
        iVar3 = puVar10[1];
      }
      pbVar4 = (byte *)*puVar10;
      *puVar10 = pbVar4 + 1;
      puVar10[1] = iVar3 + -1;
      uVar9 = (uint)*pbVar4;
      if (uVar9 == 0xff) {
        do {
          puVar10 = (undefined4 *)param_1[6];
          iVar3 = puVar10[1];
          if (iVar3 == 0) {
            iVar3 = (*(code *)puVar10[3])(param_1);
            if (iVar3 == 0) {
              *(undefined4 *)(*param_1 + 0x14) = 0x18;
              (**(code **)*param_1)(param_1);
            }
            iVar3 = puVar10[1];
          }
          pbVar4 = (byte *)*puVar10;
          *puVar10 = pbVar4 + 1;
          puVar10[1] = iVar3 + -1;
          uVar5 = (uint)*pbVar4;
        } while (uVar5 == 0xff);
        if (uVar5 != 0) {
          uVar9 = 0;
          param_1[0x68] = uVar5;
        }
      }
      uVar6 = *(uint *)(iVar8 + 0x14);
    }
    else {
      uVar9 = 0;
    }
    uVar5 = uVar6 + 8;
    uVar9 = uVar9 | *(int *)(iVar8 + 0xc) << 8;
    *(uint *)(iVar8 + 0xc) = uVar9;
    *(uint *)(iVar8 + 0x14) = uVar5;
    if ((int)uVar5 < 0) {
      uVar6 = uVar6 + 9;
      *(uint *)(iVar8 + 0x14) = uVar6;
      if (uVar6 != 0) {
        iVar3 = *(int *)(iVar8 + 0x10);
        goto LAB_0c3042a6;
      }
      *(undefined4 *)(iVar8 + 0x10) = 0x10000;
      uVar6 = (uint)*param_2;
      iVar2 = *(int *)((uVar6 & 0x7f) * 4 + 0x2cd9d748);
      iVar12 = iVar2 >> 0x10;
      iVar3 = 0x10000 - iVar12;
      *(int *)(iVar8 + 0x10) = iVar3;
      if ((int)uVar9 < iVar3) goto LAB_0c30431e;
      bVar11 = (byte)((uint)iVar2 >> 8);
      iVar7 = iVar3;
      goto LAB_0c304356;
    }
    iVar3 = *(int *)(iVar8 + 0x10) * 2;
    *(int *)(iVar8 + 0x10) = iVar3;
  } while( true );
}


