// FUN_0c145f80 @ 0xc145f80  (thumb)

int FUN_0c145f80(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = func_0x0c1960a4();
  iVar2 = FUN_0c17a2e4(0x78);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x68) = param_1;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    *(undefined4 *)(iVar2 + 0x20) = uVar4;
    *(undefined4 *)(iVar2 + 0x24) = uVar5;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(iVar2 + 4) = *param_3;
    *(undefined4 *)(iVar2 + 8) = uVar3;
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    *(undefined4 *)(iVar2 + 0x10) = uVar5;
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *(undefined4 *)(iVar2 + 0x28) = *param_3;
    *(undefined4 *)(iVar2 + 0x2c) = uVar3;
    *(undefined4 *)(iVar2 + 0x30) = uVar4;
    *(undefined4 *)(iVar2 + 0x34) = uVar5;
    *(undefined1 *)(iVar2 + 0x14) = param_2;
    FUN_0c1763e8(iVar2 + 0x38);
    iVar6 = *(int *)(iVar1 + 0x2a8);
    if (*(int *)(iVar1 + 0x2a8) == 0) {
      *(int *)(iVar1 + 0x2a8) = iVar2;
    }
    else {
      do {
        iVar1 = iVar6;
        iVar6 = *(int *)(iVar1 + 0x6c);
      } while (iVar6 != 0);
      *(int *)(iVar1 + 0x6c) = iVar2;
    }
    if (param_1 != 0) {
      *(undefined1 *)(iVar2 + 0x5c) = *(undefined1 *)(param_1 + 0x5c);
      *(undefined4 *)(iVar2 + 0x5d) = *(undefined4 *)(param_1 + 0x5d);
    }
  }
  return iVar2;
}


