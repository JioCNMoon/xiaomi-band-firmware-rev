// FUN_0c3617f8 @ 0xc3617f8  (thumb)

void FUN_0c3617f8(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 != 0) {
    switch(*(undefined4 *)(param_2 + 0x10)) {
    case 1:
      uVar1 = *(undefined1 *)(param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(undefined1 *)(param_1 + 0x18) = uVar1;
      break;
    case 2:
      uVar3 = *(undefined4 *)(param_2 + 0x18);
      *(undefined4 *)(param_1 + 0x10) = 2;
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      break;
    case 4:
      uVar3 = *(undefined4 *)(param_2 + 0x18);
      uVar4 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(param_1 + 0x10) = 4;
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      *(undefined4 *)(param_1 + 0x1c) = uVar4;
      break;
    case 8:
      iVar2 = FUN_0c35d530();
      if (iVar2 != 0) {
        FUN_0c361790(param_1,iVar2);
      }
    }
  }
  return;
}


