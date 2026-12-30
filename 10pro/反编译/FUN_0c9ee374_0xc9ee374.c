// FUN_0c9ee374 @ 0xc9ee374  (thumb)

undefined4 FUN_0c9ee374(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c609a48(param_1,0xfffffffe,0);
  if ((iVar1 != 0) && (param_4 != 0)) {
    iVar6 = 0;
    do {
      iVar2 = func_0x0ca00a48(iVar1,*param_3);
      if (iVar2 == 0) {
        switch(*(undefined1 *)(param_3 + 1)) {
        case 0:
          iVar1 = FUN_0c6093a8(param_1,0xffffffff);
          if (iVar1 == 1) {
            param_1 = FUN_0c6099c8(param_1,0xffffffff);
          }
          else {
            iVar1 = FUN_0c6094b0();
            if (iVar1 == 0) {
              uVar7 = FUN_0c609890(param_1,0xffffffff,0);
              param_1 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
            }
            else {
              param_1 = FUN_0c609928(param_1,0xffffffff,0);
            }
          }
          break;
        case 1:
          uVar4 = notifications_message_reminder_start(param_1,0xffffffff);
          (*(code *)param_3[2])(param_2,(uVar4 & 0xffff) + ((uVar4 << 8) >> 0x18) * 0x10000);
          return 0;
        case 2:
          break;
        case 3:
          uVar3 = FUN_0c609bd8(param_1,0xffffffff);
          (*(code *)param_3[2])(param_2,uVar3);
          return 0;
        case 4:
          pcVar5 = (code *)param_3[2];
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
          (*pcVar5)(param_2,iVar1);
          return 0;
        default:
          return 0;
        }
        (*(code *)param_3[2])(param_2,param_1);
        return 0;
      }
      iVar6 = iVar6 + 1;
      param_3 = param_3 + 3;
    } while (iVar6 != param_4);
  }
  return 0xffffffff;
}


