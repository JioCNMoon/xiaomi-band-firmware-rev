// FUN_0c51a688 @ 0xc51a688  (thumb)

undefined8 FUN_0c51a688(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined4 *in_stack_0000000c;
  undefined1 auStack_20 [12];
  
  iVar1 = FUN_0c4c1004(param_1,param_2,*in_stack_0000000c,in_stack_0000000c[1]);
  if (iVar1 != 0) {
    uVar3 = FUN_0c4c19b0(param_1,0,*in_stack_0000000c,in_stack_0000000c[1],0x300000000,0,auStack_20)
    ;
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = FUN_0c4c0edc();
    if (iVar1 != 0) {
      FUN_0c4c1d40(param_1);
    }
    iVar1 = FUN_0c4c0edc((int)uVar3,uVar2);
    if (iVar1 == 0) {
      return uVar3;
    }
    FUN_0c4c1d40(param_1);
    FUN_0c4c1044(param_1,extraout_r1,(int)uVar3,uVar2);
  }
  return 0x300000000;
}


