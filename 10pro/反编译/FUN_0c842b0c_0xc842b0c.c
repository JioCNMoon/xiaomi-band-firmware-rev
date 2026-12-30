// FUN_0c842b0c @ 0xc842b0c  (thumb)

undefined4 FUN_0c842b0c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_0000000c;
  undefined1 auStack_28 [12];
  
  iVar1 = FUN_0c81f69c();
  if (iVar1 == 0) {
    FUN_0c85475c(2,0x2cc9d79c,0x2cca3468,0x1f);
  }
  else {
    iVar1 = FUN_0c820574();
    if (iVar1 == 0) {
      FUN_0c85475c(2,0x2cca3480,0x2cca3468,0x23);
    }
    else {
      uVar2 = *in_stack_0000000c;
      uVar3 = in_stack_0000000c[1];
      uVar4 = execute_scene(param_1,1,in_stack_0000000c[2],in_stack_0000000c[3],1);
      iVar1 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
      if ((iVar1 != 0) && ((int)uVar4 != 0)) {
        uVar5 = app_signal(param_1,0,uVar2,uVar3,0,3,0,auStack_28);
        uVar2 = (undefined4)uVar5;
        iVar1 = FUN_0c7d6290();
        if (iVar1 != 0) {
          goto_sport_waiting_page(param_1);
        }
        auStack_28[0] = 0;
        iVar1 = FUN_0c82a564(param_1,0,uVar2,(int)((ulonglong)uVar5 >> 0x20),auStack_28);
        if (iVar1 == 0) {
          return uVar2;
        }
        FUN_0c82a618((int)uVar4,auStack_28[0]);
        return uVar2;
      }
    }
  }
  return 0;
}


