//  @ 0xc354cae  (thumb)

undefined8 FUN_0c354cae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined4 uStack_424;
  undefined1 auStack_420 [1028];
  
  uStack_424 = param_4;
  iVar1 = func_0x0c090958(auStack_420,&uStack_424);
  puVar2 = auStack_420;
  if (iVar1 == 0) {
LAB_0c354d0e:
    uVar3 = func_0x0c14e91c(param_1,puVar2,uStack_424);
    if (puVar2 != auStack_420) {
      func_0x0c14ad84(param_1,puVar2);
    }
  }
  else {
    if (iVar1 == -0x69) {
      puVar2 = (undefined1 *)func_0x0c14da68(param_1,uStack_424);
      if (puVar2 == (undefined1 *)0x0) {
        return 0x600000000;
      }
      iVar1 = func_0x0c090958(puVar2,&uStack_424);
      if (iVar1 == 0) goto LAB_0c354d0e;
      func_0x0c14ad84(param_1,puVar2);
    }
    uVar3 = FUN_0c354ae4(param_1,iVar1);
  }
  return uVar3;
}


