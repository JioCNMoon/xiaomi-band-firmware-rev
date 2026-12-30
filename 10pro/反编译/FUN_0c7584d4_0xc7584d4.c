// FUN_0c7584d4 @ 0xc7584d4  (thumb)

void FUN_0c7584d4(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  
  if ((param_2[1] & 6) == 0) {
    FUN_0c72adf0(param_1 + 0x14);
    return;
  }
  uVar8 = ((ushort)param_2[1] & 7) - 2;
  if (uVar8 < 2) {
    FUN_0c72adf0(param_1 + 0x14);
  }
  else {
    FUN_0c72ae34(param_1 + 0x14,*(undefined4 *)(param_1 + 0x28),param_2,uVar8,param_4);
    if ((int)((uint)(ushort)param_2[1] << 0x1c) < 0) {
      iVar11 = FUN_0c130b48(param_2 + 2,0x2cda0468,0xc);
      if (((iVar11 != 0) || (*(char *)(param_2 + 9) != cRam2cda0476)) ||
         (*(char *)((int)param_2 + 0x13) != cRam2cda0477)) goto LAB_0c7584f6;
      sVar1 = param_2[8];
    }
    else {
      sVar1 = param_2[2];
    }
    if (sVar1 == 0x2902) {
      iVar11 = *(int *)(param_1 + 0x2c);
      iVar10 = *(int *)(param_1 + 0x24);
      if (iVar11 == 0) {
        puVar3 = *(undefined2 **)(param_1 + 0x1c);
        uVar8 = (ushort)puVar3[1] & 8;
        if ((puVar3[1] & 8) == 0) {
          iVar11 = FUN_0c72add4(0x14);
          if ((int)((uint)(ushort)puVar3[1] << 0x1c) < 0) {
            iVar5 = FUN_0c130b48(puVar3 + 3,0x2cda0468,0xc);
            if (iVar5 == 0) {
              if ((*(char *)(puVar3 + 10) == cRam2cda0476) &&
                 (*(char *)((int)puVar3 + 0x15) == cRam2cda0477)) {
                uVar8 = (uint)(ushort)puVar3[9];
              }
              else {
                uVar8 = 0;
              }
            }
          }
          else {
            uVar8 = (uint)(ushort)puVar3[3];
          }
          uVar7 = 4;
          *(uint *)(iVar11 + 0x10) = uVar8;
        }
        else {
          iVar11 = FUN_0c72add4(0x20);
          uVar4 = *(undefined4 *)(puVar3 + 5);
          uVar6 = *(undefined4 *)(puVar3 + 7);
          uVar9 = *(undefined4 *)(puVar3 + 9);
          uVar7 = 0x10;
          *(undefined4 *)(iVar11 + 0xd) = *(undefined4 *)(puVar3 + 3);
          *(undefined4 *)(iVar11 + 0x11) = uVar4;
          *(undefined4 *)(iVar11 + 0x15) = uVar6;
          *(undefined4 *)(iVar11 + 0x19) = uVar9;
        }
        *(int *)(param_1 + 0x2c) = iVar11;
        *(undefined2 *)(iVar11 + 8) = *puVar3;
        uVar2 = puVar3[2];
        *(undefined1 *)(iVar11 + 0xc) = uVar7;
        *(undefined2 *)(iVar11 + 10) = uVar2;
      }
      uVar8 = *(ushort *)(iVar10 + 2) & 8;
      if ((*(ushort *)(iVar10 + 2) & 8) == 0) {
        puVar3 = (undefined2 *)FUN_0c72add4(0xc);
        if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1c) < 0) {
          iVar5 = FUN_0c130b48(iVar10 + 7,0x2cda0468,0xc);
          if (iVar5 == 0) {
            if ((*(char *)(iVar10 + 0x15) == cRam2cda0476) &&
               (*(char *)(iVar10 + 0x16) == cRam2cda0477)) {
              uVar8 = (uint)*(ushort *)(iVar10 + 0x13);
            }
            else {
              uVar8 = 0;
            }
          }
        }
        else {
          uVar8 = (uint)*(ushort *)(iVar10 + 7);
        }
        uVar7 = 4;
        *(uint *)(puVar3 + 4) = uVar8;
      }
      else {
        puVar3 = (undefined2 *)FUN_0c72add4(0x16);
        uVar7 = 0x10;
        uVar4 = *(undefined4 *)(iVar10 + 0xb);
        uVar6 = *(undefined4 *)(iVar10 + 0xf);
        uVar9 = *(undefined4 *)(iVar10 + 0x13);
        *(undefined4 *)((int)puVar3 + 5) = *(undefined4 *)(iVar10 + 7);
        *(undefined4 *)((int)puVar3 + 9) = uVar4;
        *(undefined4 *)((int)puVar3 + 0xd) = uVar6;
        *(undefined4 *)((int)puVar3 + 0x11) = uVar9;
      }
      *puVar3 = *param_2;
      uVar2 = *(undefined2 *)(iVar10 + 4);
      *(undefined1 *)(puVar3 + 2) = uVar7;
      puVar3[1] = uVar2;
      FUN_0c72adf0(iVar11,puVar3);
    }
  }
LAB_0c7584f6:
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
  *(undefined2 **)(param_1 + 0x20) = param_2;
  return;
}


