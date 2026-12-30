// FUN_0c2f70f8 @ 0xc2f70f8  (thumb)

void FUN_0c2f70f8(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c071140(0x14);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0x10;
    *(undefined2 *)(iVar1 + 8) = 3;
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 6);
    }
    *(undefined2 *)(iVar1 + 10) = uVar2;
    if (param_1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    if (param_1 != 0) {
      param_1 = *(int *)(param_1 + 0xc);
    }
    *(int *)(iVar1 + 0x10) = param_1;
  }
  return;
}


