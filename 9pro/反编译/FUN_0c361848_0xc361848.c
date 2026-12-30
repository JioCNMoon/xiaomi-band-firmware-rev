// FUN_0c361848 @ 0xc361848  (thumb)

int FUN_0c361848(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar2 = param_1;
  if (param_1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    iVar2 = FUN_0c4916d8(0x28);
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 8) = uVar5;
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    switch(uVar4) {
    case 1:
      uVar1 = *(undefined1 *)(param_1 + 0x18);
      *(undefined4 *)(iVar2 + 0x10) = 1;
      *(undefined1 *)(iVar2 + 0x18) = uVar1;
      break;
    case 2:
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(iVar2 + 0x10) = 2;
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      break;
    case 4:
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x10) = 4;
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      *(undefined4 *)(iVar2 + 0x1c) = uVar5;
      break;
    case 8:
      iVar3 = FUN_0c35d530(param_1);
      if (iVar3 != 0) {
        FUN_0c361790(iVar2,iVar3);
      }
    }
    FUN_0c4711bc(iVar2);
  }
  return iVar2;
}


