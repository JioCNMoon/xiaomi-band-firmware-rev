// FUN_0c8e5530 @ 0xc8e5530  (thumb)

undefined4 FUN_0c8e5530(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c19dd60(param_1,0xfffffffe,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar2 = func_0x0c597140(iVar1,*param_3);
  if (iVar2 != 0) {
    iVar1 = func_0x0c597140(iVar1,param_3[3]);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    param_3 = param_3 + 3;
  }
  switch(*(undefined1 *)(param_3 + 1)) {
  case 0:
    iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar1 == 1) {
      uVar4 = FUN_0c19dce0(param_1,0xffffffff);
    }
    else {
      iVar1 = FUN_0c19d7c8();
      if (iVar1 == 0) {
        uVar6 = FUN_0c19dba8(param_1,0xffffffff,0);
        uVar4 = FUN_0ca9d96c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      }
      else {
        uVar4 = FUN_0c19dc40(param_1,0xffffffff,0);
      }
    }
    (*(code *)param_3[2])(param_2,uVar4);
    break;
  case 1:
    uVar3 = FUN_0c8e40bc(param_1,0xffffffff);
    (*(code *)param_3[2])(param_2,(uVar3 & 0xffff) + (uVar3 & 0xff0000));
    break;
  case 2:
    (*(code *)param_3[2])(param_2,param_1);
    break;
  case 3:
    uVar4 = FUN_0c19df0c(param_1,0xffffffff);
    (*(code *)param_3[2])(param_2,uVar4);
    break;
  case 4:
    pcVar5 = (code *)param_3[2];
    iVar1 = FUN_0c19d920(param_1,0xffffffff);
    if (iVar1 == 0) {
      iVar1 = FUN_0c19d8b0(param_1,0xffffffff);
      if (iVar1 != 0) {
        iVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
      }
    }
    else {
      iVar1 = FUN_0c19df0c();
    }
    (*pcVar5)(param_2,iVar1);
  }
  return 0;
}


