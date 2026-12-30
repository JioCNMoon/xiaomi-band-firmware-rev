// FUN_0c381a94 @ 0xc381a94  (thumb)

void FUN_0c381a94(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_1c;
  
  uVar2 = Read_Voice_Setting(*(undefined1 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  uStack_1c = 0;
  uVar2 = FUN_0c22965c(0x2cd11304,0,&uStack_1c,1,0);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  FUN_0c130d20(7,0x2cb74db8,0x2cb71b50,0x2cb7480c,uVar2,*(undefined4 *)(param_1 + 0x24));
  FUN_0c3902f0(*(undefined4 *)(param_1 + 0x20));
  iVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20),param_2);
  if (iVar3 != 0) {
    store_demo(param_1,0x2cd1138c,0,0,0);
    store_demo(param_1,0x2cd11394,0,0,0);
    store_demo(param_1,0x2cd11394,0,0,1);
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x20) + 0x118) + 8) != '\0') {
      store_demo(param_1,0x2cd464cc,0,0,0);
      store_demo(param_1,0x2cd113ac,0,0,0);
    }
  }
  uRam2010a790 = *(undefined2 *)(param_2 + 8);
  uRam200cc581 = 1;
  uRam200cc582 = 3;
  *(undefined1 *)(param_1 + 0x6a) = 3;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60);
  if (*(int *)(param_1 + 0x10) != 0) {
    hh_mode_state(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar5 = 1;
  uVar6 = 0;
  uVar4 = 0;
  uVar2 = FUN_0c360f10(param_1);
  uVar1 = uRam2010a790;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  FUN_0c130d20(6,0x2cb75128,0x2cb71b50,0x2cb7480c,uVar1,uVar4,uVar5,uVar6);
  return;
}


