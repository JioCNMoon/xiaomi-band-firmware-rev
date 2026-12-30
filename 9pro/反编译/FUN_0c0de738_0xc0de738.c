// FUN_0c0de738 @ 0xc0de738  (thumb)

void FUN_0c0de738(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1c8);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,1,0x400,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 *)(iVar3 + 8) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar3 + 0x10) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar2 = 0;
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  do {
    *(int *)(*(int *)(iVar3 + 8) + iVar2 * 4) = iVar2 * 0x166e9 + -0xb2f480 >> 0x10;
    *(int *)(*(int *)(iVar3 + 0xc) + iVar2 * 4) = iVar2 * 0x1c5a2 + -0xe25100 >> 0x10;
    *(int *)(*(int *)(iVar3 + 0x10) + iVar2 * 4) = iVar2 * -0xb6d2 + 0x5b6900;
    *(int *)(*(int *)(iVar3 + 0x14) + iVar2 * 4) = iVar2 * -0x581a + 0x2c8d00;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x100);
  return;
}


