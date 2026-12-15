// FUN_0cb8c9bc @ 0xcb8c9bc  (thumb)

void FUN_0cb8c9bc(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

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
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined2 **)(*(int *)(param_1 + 0x18) + -4) = param_2;
      *(undefined4 *)(param_2 + -2) = 0;
      *(undefined2 **)(param_1 + 0x18) = param_2;
      return;
    }
    *(undefined2 **)(param_1 + 0x14) = param_2;
    *(undefined2 **)(param_1 + 0x18) = param_2;
    return;
  }
  uVar8 = ((ushort)param_2[1] & 7) - 2;
  if (uVar8 < 2) {
    FUN_0cb5fdd0(param_1 + 0x14);
  }
  else {
    FUN_0cb5fe14(param_1 + 0x14,*(undefined4 *)(param_1 + 0x28),param_2,uVar8,param_4);
    if ((int)((uint)(ushort)param_2[1] << 0x1c) < 0) {
      iVar11 = FUN_0ca4ed90(param_2 + 2,0x2ce9d6ec,0xc);
      if ((iVar11 != 0) || (iVar11 = FUN_0ca4ed90(param_2 + 9,0x2ce9d6fa,2), iVar11 != 0))
      goto LAB_0cb8c9de;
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
        if ((int)((uint)(ushort)puVar3[1] << 0x1c) < 0) {
          iVar11 = FUN_0cb5fdb4(0x20);
          uVar4 = *(undefined4 *)(puVar3 + 5);
          uVar6 = *(undefined4 *)(puVar3 + 7);
          uVar9 = *(undefined4 *)(puVar3 + 9);
          uVar7 = 0x10;
          *(undefined4 *)(iVar11 + 0xd) = *(undefined4 *)(puVar3 + 3);
          *(undefined4 *)(iVar11 + 0x11) = uVar4;
          *(undefined4 *)(iVar11 + 0x15) = uVar6;
          *(undefined4 *)(iVar11 + 0x19) = uVar9;
        }
        else {
          iVar11 = FUN_0cb5fdb4(0x14);
          if ((int)((uint)(ushort)puVar3[1] << 0x1c) < 0) {
            iVar5 = FUN_0ca4ed90(puVar3 + 3,0x2ce9d6ec,0xc);
            if ((iVar5 == 0) && (iVar5 = FUN_0ca4ed90(puVar3 + 10,0x2ce9d6fa,2), iVar5 == 0)) {
              uVar8 = (uint)(ushort)puVar3[9];
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = (uint)(ushort)puVar3[3];
          }
          uVar7 = 4;
          *(uint *)(iVar11 + 0x10) = uVar8;
        }
        *(int *)(param_1 + 0x2c) = iVar11;
        *(undefined2 *)(iVar11 + 8) = *puVar3;
        uVar2 = puVar3[2];
        *(undefined1 *)(iVar11 + 0xc) = uVar7;
        *(undefined2 *)(iVar11 + 10) = uVar2;
      }
      if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1c) < 0) {
        puVar3 = (undefined2 *)FUN_0cb5fdb4(0x16);
        uVar7 = 0x10;
        uVar4 = *(undefined4 *)(iVar10 + 0xb);
        uVar6 = *(undefined4 *)(iVar10 + 0xf);
        uVar9 = *(undefined4 *)(iVar10 + 0x13);
        *(undefined4 *)((int)puVar3 + 5) = *(undefined4 *)(iVar10 + 7);
        *(undefined4 *)((int)puVar3 + 9) = uVar4;
        *(undefined4 *)((int)puVar3 + 0xd) = uVar6;
        *(undefined4 *)((int)puVar3 + 0x11) = uVar9;
      }
      else {
        puVar3 = (undefined2 *)FUN_0cb5fdb4(0xc);
        if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1c) < 0) {
          iVar5 = FUN_0ca4ed90(iVar10 + 7,0x2ce9d6ec,0xc);
          if ((iVar5 == 0) && (iVar5 = FUN_0ca4ed90(iVar10 + 0x15,0x2ce9d6fa,2), iVar5 == 0)) {
            uVar8 = (uint)*(ushort *)(iVar10 + 0x13);
          }
          else {
            uVar8 = 0;
          }
        }
        else {
          uVar8 = (uint)*(ushort *)(iVar10 + 7);
        }
        uVar7 = 4;
        *(uint *)(puVar3 + 4) = uVar8;
      }
      *puVar3 = *param_2;
      uVar2 = *(undefined2 *)(iVar10 + 4);
      *(undefined1 *)(puVar3 + 2) = uVar7;
      puVar3[1] = uVar2;
      FUN_0cb5fdd0(iVar11,puVar3);
    }
  }
LAB_0cb8c9de:
  *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
  *(undefined2 **)(param_1 + 0x20) = param_2;
  return;
}


