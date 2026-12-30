// FUN_0c2aa6fc @ 0xc2aa6fc  (thumb)

void FUN_0c2aa6fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x1c8);
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,1,0x400,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(undefined4 *)(iVar6 + 8) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar6 + 0xc) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  *(undefined4 *)(iVar6 + 0x10) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  iVar2 = 0;
  iVar5 = 0x2c8d00;
  iVar4 = 0x5b6900;
  iVar7 = -0xe25100;
  iVar3 = -0xb2f480;
  *(undefined4 *)(iVar6 + 0x14) = uVar1;
  do {
    *(int *)(*(int *)(iVar6 + 8) + iVar2) = iVar3 >> 0x10;
    *(int *)(*(int *)(iVar6 + 0xc) + iVar2) = iVar7 >> 0x10;
    *(int *)(*(int *)(iVar6 + 0x10) + iVar2) = iVar4;
    iVar3 = iVar3 + 0x166e9;
    *(int *)(*(int *)(iVar6 + 0x14) + iVar2) = iVar5;
    iVar2 = iVar2 + 4;
    iVar7 = iVar7 + 0x1c5a2;
    iVar4 = iVar4 + -0xb6d2;
    iVar5 = iVar5 + -0x581a;
  } while (iVar3 != 0xb3f480);
  return;
}


