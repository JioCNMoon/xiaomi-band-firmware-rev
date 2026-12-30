// FUN_0c05c49c @ 0xc05c49c  (thumb)

undefined4 FUN_0c05c49c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (param_3 == 0) {
    FUN_0c064b8a(0x2c5dd567,0x543);
  }
  uVar2 = FUN_0c043d90();
  *(undefined8 *)(param_3 + 0x150) = uVar2;
  piVar1 = *(int **)(*(int *)(param_3 + 0x1a0) + 0x18);
  (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(param_3 + 0x1a0) + 4),2,0);
  FUN_0c0426ac(0,param_3 + 0x160,&UNK_0c0daf35,param_3,0,0);
  return 0;
}


