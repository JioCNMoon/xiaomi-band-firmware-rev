// FUN_0c05c20c @ 0xc05c20c  (thumb)

undefined4 FUN_0c05c20c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 0) {
    FUN_0c064b8a(0x2c5dd105,0x117c);
  }
  uVar1 = FUN_0c043d90();
  *(undefined8 *)(param_3 + 0x148) = uVar1;
  if (*(int *)(param_3 + 0x168) == 0) {
    FUN_0c0426ac(0,param_3 + 0x150,&UNK_0c0d74e1,param_3,0,0);
  }
  return 0;
}


