// FUN_0c19692c @ 0xc19692c  (thumb)

int FUN_0c19692c(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c1947f4(auStack_3c);
  uVar1 = FUN_0c1947d0(3);
  iVar2 = FUN_0c194908(auStack_3c,uVar1,0);
  if (((iVar2 == 0) && (iVar2 = FUN_0c1949dc(auStack_3c), iVar2 == 0)) &&
     (iVar2 = FUN_0c194a78(auStack_3c,param_4,param_5), iVar2 == 0)) {
    iVar2 = FUN_0c194a78(auStack_3c,param_3,8);
    if ((iVar2 == 0) && (iVar3 = FUN_0c194ad8(auStack_3c,&uStack_30), iVar2 = iVar3, iVar3 == 0)) {
      if (param_2 < 0x11) {
        func_0x0c4c8db0(param_1,&uStack_30,param_2);
      }
      else {
        *param_1 = uStack_30;
        param_1[1] = uStack_2c;
        param_1[2] = uStack_28;
        param_1[3] = uStack_24;
        iVar2 = FUN_0c1949dc(auStack_3c);
        if (((iVar2 == 0) && (iVar2 = FUN_0c194a78(auStack_3c,&uStack_30,0x10), iVar2 == 0)) &&
           ((iVar2 = FUN_0c194a78(auStack_3c,param_4,param_5), iVar2 == 0 &&
            ((iVar2 = FUN_0c194a78(auStack_3c,param_3,8), iVar2 == 0 &&
             (iVar2 = FUN_0c194ad8(auStack_3c,&uStack_30), iVar2 == 0)))))) {
          func_0x0c4c8db0(param_1 + 4,&uStack_30);
          iVar2 = iVar3;
        }
      }
    }
  }
  FUN_0c194808(auStack_3c);
  FUN_0c1996f0(&uStack_30,0x10);
  return iVar2;
}


