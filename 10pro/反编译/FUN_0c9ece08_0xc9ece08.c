// FUN_0c9ece08 @ 0xc9ece08  (thumb)

undefined4 FUN_0c9ece08(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_0c609a48(param_1,0xfffffffe,0);
  if (iVar1 == 0) {
LAB_0c9ecf54:
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = func_0x0ca00a48(iVar1,*param_3);
    if (iVar2 != 0) {
      iVar2 = func_0x0ca00a48(iVar1,param_3[3]);
      if (iVar2 == 0) {
        param_3 = param_3 + 3;
      }
      else {
        iVar2 = func_0x0ca00a48(iVar1,param_3[6]);
        if (iVar2 == 0) {
          param_3 = param_3 + 6;
        }
        else {
          iVar2 = func_0x0ca00a48(iVar1,param_3[9]);
          if (iVar2 == 0) {
            param_3 = param_3 + 9;
          }
          else {
            iVar2 = func_0x0ca00a48(iVar1,param_3[0xc]);
            if (iVar2 == 0) {
              param_3 = param_3 + 0xc;
            }
            else {
              iVar2 = func_0x0ca00a48(iVar1,param_3[0xf]);
              if (iVar2 == 0) {
                param_3 = param_3 + 0xf;
              }
              else {
                iVar2 = func_0x0ca00a48(iVar1,param_3[0x12]);
                if (iVar2 == 0) {
                  param_3 = param_3 + 0x12;
                }
                else {
                  iVar2 = func_0x0ca00a48(iVar1,param_3[0x15]);
                  if (iVar2 == 0) {
                    param_3 = param_3 + 0x15;
                  }
                  else {
                    iVar1 = func_0x0ca00a48(iVar1,param_3[0x18]);
                    if (iVar1 != 0) goto LAB_0c9ecf54;
                    param_3 = param_3 + 0x18;
                  }
                }
              }
            }
          }
        }
      }
    }
    switch(*(undefined1 *)(param_3 + 1)) {
    case 0:
      iVar1 = FUN_0c6093a8(param_1,0xffffffff);
      if (iVar1 == 1) {
        uVar3 = FUN_0c6099c8(param_1,0xffffffff);
      }
      else {
        iVar1 = FUN_0c6094b0();
        if (iVar1 == 0) {
          uVar6 = FUN_0c609890(param_1,0xffffffff,0);
          uVar3 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
        }
        else {
          uVar3 = FUN_0c609928(param_1,0xffffffff,0);
        }
      }
      (*(code *)param_3[2])(param_2,uVar3);
      break;
    case 1:
      uVar4 = notifications_message_reminder_start(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,(uVar4 & 0xffff) + (uVar4 & 0xff0000));
      break;
    case 2:
      (*(code *)param_3[2])(param_2,param_1);
      break;
    case 3:
      uVar3 = FUN_0c609bd8(param_1,0xffffffff);
      (*(code *)param_3[2])(param_2,uVar3);
      break;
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
    }
    uVar3 = 0;
  }
  return uVar3;
}


