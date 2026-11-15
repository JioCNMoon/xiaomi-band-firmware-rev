//  @ 0xc354b02  (thumb)

undefined8 FUN_0c354b02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  undefined4 uStack_424;
  undefined1 auStack_420 [1028];
  
  iVar1 = func_0x0c35c2f8(param_1,param_2,*in_stack_00000004,in_stack_00000004[1]);
  if (iVar1 == 0) {
LAB_0c354b1e:
    uVar4 = 0x600000000;
  }
  else {
    uStack_424 = 0x400;
    iVar2 = func_0x0c0909f4(iVar1,auStack_420,&uStack_424);
    puVar3 = auStack_420;
    if (iVar2 == 0) {
LAB_0c354b82:
      uVar4 = func_0x0c14e91c(param_1,puVar3,uStack_424);
      if (puVar3 == auStack_420) {
        return uVar4;
      }
      func_0x0c14ad84(param_1,puVar3);
      return uVar4;
    }
    if (iVar2 == -0x69) {
      puVar3 = (undefined1 *)func_0x0c14da68(param_1,uStack_424);
      if (puVar3 == (undefined1 *)0x0) goto LAB_0c354b1e;
      iVar2 = func_0x0c0909f4(iVar1,puVar3,&uStack_424);
      if (iVar2 == 0) goto LAB_0c354b82;
      func_0x0c14ad84(param_1,puVar3);
    }
    uVar4 = FUN_0c354ae4(param_1,iVar2);
  }
  return uVar4;
}


