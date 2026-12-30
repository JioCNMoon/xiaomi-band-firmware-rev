// FUN_0c9ed4ac @ 0xc9ed4ac  (thumb)

undefined4 FUN_0c9ed4ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c609a48(param_1,0xfffffffe,0);
  if ((iVar1 != 0) && (iVar1 = func_0x0ca00a48(iVar1,*param_3), iVar1 == 0)) {
    uVar3 = 0;
    switch(*(undefined1 *)(param_3 + 1)) {
    case 0:
      iVar1 = FUN_0c6093a8(param_1,0xffffffff);
      if (iVar1 == 1) {
        param_1 = FUN_0c6099c8(param_1,0xffffffff);
      }
      else {
        iVar1 = FUN_0c6094b0();
        if (iVar1 == 0) {
          uVar5 = FUN_0c609890(param_1,0xffffffff,0);
          param_1 = FUN_0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        }
        else {
          param_1 = FUN_0c609928(param_1,0xffffffff,0);
        }
      }
      break;
    case 1:
      uVar2 = notifications_message_reminder_start(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,(uVar2 & 0xffff) + (uVar2 & 0xff0000));
      return 0;
    case 2:
      break;
    case 3:
      uVar3 = FUN_0c609bd8(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,uVar3);
      return 0;
    case 4:
      pcVar4 = (code *)param_3[2];
      iVar1 = FUN_0c609608(param_1,0xffffffff);
      if (iVar1 == 0) {
        iVar1 = FUN_0c609598(param_1,0xffffffff);
        if (iVar1 != 0) {
          iVar1 = FUN_0c609a48(param_1,0xffffffff,0);
        }
      }
      else {
        iVar1 = FUN_0c609bd8();
      }
      (*pcVar4)(param_2,iVar1);
      return 0;
    default:
      goto LAB_0c9ed4e4;
    }
    (*(code *)param_3[2])(param_2,param_1);
    return 0;
  }
  uVar3 = 0xffffffff;
LAB_0c9ed4e4:
  return uVar3;
}


