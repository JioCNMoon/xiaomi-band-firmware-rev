// FUN_0c8e5240 @ 0xc8e5240  (thumb)

undefined4 FUN_0c8e5240(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c19dd60(param_1,0xfffffffe,0);
  if ((iVar1 != 0) && (iVar1 = func_0x0c597140(iVar1,*param_3), iVar1 == 0)) {
    uVar3 = 0;
    switch(*(undefined1 *)(param_3 + 1)) {
    case 0:
      iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
      if (iVar1 == 1) {
        param_1 = FUN_0c19dce0(param_1,0xffffffff);
      }
      else {
        iVar1 = FUN_0c19d7c8();
        if (iVar1 == 0) {
          uVar5 = FUN_0c19dba8(param_1,0xffffffff,0);
          param_1 = FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        }
        else {
          param_1 = FUN_0c19dc40(param_1,0xffffffff,0);
        }
      }
      break;
    case 1:
      uVar2 = FUN_0c8e40bc(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,(uVar2 & 0xffff) + (uVar2 & 0xff0000));
      return 0;
    case 2:
      break;
    case 3:
      uVar3 = FUN_0c19df0c(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,uVar3);
      return 0;
    case 4:
      pcVar4 = (code *)param_3[2];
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
      (*pcVar4)(param_2,iVar1);
      return 0;
    default:
      goto LAB_0c8e5278;
    }
    (*(code *)param_3[2])(param_2,param_1);
    return 0;
  }
  uVar3 = 0xffffffff;
LAB_0c8e5278:
  return uVar3;
}


