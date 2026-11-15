// sports_reminder_send @ 0xc3eadac  (thumb)

undefined4 sports_reminder_send(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  if (iVar1 == 0) {
    uVar5 = 0x2c759fa1;
  }
  else {
    iVar2 = func_0x0c0fff38(param_1,2,0);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_0c3e52c0(param_1);
      if (*piVar3 == 0) {
        func_0x0c06b0e8(3,0x2c684359,0x2c743c5c,0x2c706e2c);
        iVar6 = 0x16;
      }
      else {
        iVar6 = func_0x0c3512e4(*piVar3,&uStack_20,iVar2);
        if (iVar6 == 0) {
          puVar4 = (undefined4 *)func_0x0c10a58c(param_1,0x18,1);
          *puVar4 = uStack_20;
          puVar4[1] = uStack_1c;
          puVar4[3] = iVar1;
          *(undefined1 *)(puVar4 + 2) = 0;
          func_0x0c10889c(param_1,0xfff0b9d8,0x2c759551);
          func_0x0c476750(param_1,0xfffffffe);
          func_0x0c468954(param_1,1);
          iVar2 = func_0x0c10889c(param_1,0xffffffff,0x2c7595e4);
          if (iVar2 != 5) {
            func_0x0c0ffd16(param_1,0xfffffffe);
            func_0x0c109120(param_1,0,0);
            func_0x0c0ffe22(param_1,0xffffffff);
            func_0x0c1097be(param_1,0xfffffffd,0x2c7595e4);
            func_0x0c1c1158(iVar1,&UNK_0c465559,0x23,param_1);
          }
          func_0x0c0ffe22(param_1,0xfffffffd);
          uVar5 = func_0x0c1006f4(param_1,0xfffffffe);
          puVar4[4] = uVar5;
          func_0x0c0ffd16(param_1,0xfffffffd);
          return 1;
        }
      }
      uVar5 = func_0x0c100968(param_1,0x2c759fca,iVar6,iVar2);
      return uVar5;
    }
    uVar5 = 0x2c759fad;
  }
  uVar5 = func_0x0c105334(param_1,1,uVar5);
  return uVar5;
}


