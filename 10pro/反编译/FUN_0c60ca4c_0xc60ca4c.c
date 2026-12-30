// FUN_0c60ca4c @ 0xc60ca4c  (thumb)

void FUN_0c60ca4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c60c990(param_1,param_2,0x2cc045b8);
  if (iVar1 == 0) {
    uVar2 = FUN_0c6093a8(param_1,param_2);
    switch(uVar2) {
    case 0:
      FUN_0c609e20(param_1,0x2cc04b9c);
      FUN_0c609a48(param_1,0xffffffff,param_3);
      return;
    case 1:
      iVar1 = FUN_0c6099c8(param_1,param_2);
      if (iVar1 == 0) {
        uVar2 = 0x2cb96a90;
      }
      else {
        uVar2 = 0x2cbab0a0;
      }
      FUN_0c609e20(param_1,uVar2);
      FUN_0c609a48(param_1,0xffffffff,param_3);
      return;
    default:
      iVar1 = FUN_0c60a410(param_1,param_2);
      if (iVar1 != 0) {
        FUN_0c609e20(param_1,0x2cc049e4);
        iVar1 = FUN_0c60a2a8(param_1,0xfffffffe);
        if (iVar1 != 0) {
          FUN_0c609128(param_1,0xfffffffe,0xffffffff);
          FUN_0c6090bc(param_1,0xfffffffe);
          if (iVar1 == 4) {
            uVar2 = FUN_0c609a48(param_1,0xffffffff,0);
          }
          else {
            uVar2 = FUN_0c6093a8(param_1,param_2);
            uVar2 = FUN_0c609428(param_1,uVar2);
          }
          uVar3 = FUN_0c609cd0(param_1,param_2);
          FUN_0c609e7c(param_1,0x2cc04ba0,uVar2,uVar3);
          FUN_0c609128(param_1,0xfffffffe,0xffffffff);
          FUN_0c6090bc(param_1,0xfffffffe);
          break;
        }
        FUN_0c6090bc(param_1,0xfffffffd);
      }
      uVar2 = FUN_0c6093a8(param_1,param_2);
      uVar2 = FUN_0c609428(param_1,uVar2);
      uVar3 = FUN_0c609cd0(param_1,param_2);
      FUN_0c609e7c(param_1,0x2cc04ba0,uVar2,uVar3);
      break;
    case 3:
      iVar1 = FUN_0c6094b0(param_1,param_2);
      if (iVar1 == 0) {
        uVar4 = FUN_0c609890(param_1,param_2,0);
        FUN_0c609e7c(param_1,0x2cb79178,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      }
      else {
        uVar4 = FUN_0c609928(param_1,param_2,0);
        FUN_0c609e7c(param_1,0x2cc04b98,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
      }
      break;
    case 4:
      FUN_0c609338(param_1,param_2);
      FUN_0c609a48(param_1,0xffffffff,param_3);
      return;
    }
  }
  else {
    iVar1 = FUN_0c609598(param_1,0xffffffff);
    if (iVar1 == 0) {
      FUN_0c60b864(param_1,0x2cc04b74);
      FUN_0c609a48(param_1,0xffffffff,param_3);
      return;
    }
  }
  FUN_0c609a48(param_1,0xffffffff,param_3);
  return;
}


