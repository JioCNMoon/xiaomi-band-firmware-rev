// FUN_0c10523c @ 0xc10523c  (thumb)

void FUN_0c10523c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (*(int *)((uRam2012267c + 0x1be) * 4 + 0x20121f7c) == 0) {
    if (iRam20121f78 != 0) {
      uStack_10 = 0;
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffffffff;
      uStack_1c = 0x20121f7c;
      iVar1 = FUN_0c10b970(5,&uStack_1c,param_3,2,0x20121f7c);
      if ((iVar1 == 0) || (iVar1 = FUN_0c104694(), iVar1 == 0)) {
        func_0x0c113de4();
        iRam20121f78 = 0;
      }
      return;
    }
  }
  else {
    iVar1 = FUN_0c104b56(0x20121f7c,0xa00,1);
    if ((((iVar1 == 0) && (iVar1 = FUN_0c104bd8(), iVar1 == 0)) &&
        (iVar1 = FUN_0c1046fc(0x20121f7c), iVar1 == 0)) &&
       (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 == 0)) {
      uRam2012267c = uRam2012267c + 1 & 1;
      *(undefined4 *)((uRam2012267c + 0x1be) * 4 + 0x20121f7c) = 0;
    }
  }
  return;
}


