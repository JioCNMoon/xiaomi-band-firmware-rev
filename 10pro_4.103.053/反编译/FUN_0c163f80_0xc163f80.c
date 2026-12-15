// FUN_0c163f80 @ 0xc163f80  (thumb)

void FUN_0c163f80(undefined4 param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 auStack_220 [472];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (param_2 < 0x1b) {
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd81db4);
  }
  else {
    uVar1 = 0x2cbdd1b4;
  }
  switch(param_4) {
  case 0:
    uVar1 = 0x2cbdd1c4;
    break;
  default:
    FUN_0c175db8(0x2cbd9978,uVar1);
    uVar2 = 0;
    do {
      func_0x0c19604c(*param_3);
      uVar2 = uVar2 + 1;
      FUN_0c175db8(0x2cbdd230);
      param_3 = param_3 + 1;
    } while (uVar2 < param_4);
    uVar1 = 0x2cd03408;
    break;
  case 2:
    uVar3 = func_0x0c19604c(*param_3);
    uStack_48 = func_0x0c19604c(param_3[1]);
    FUN_0c175db8(0x2cbdd1cc,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return;
  case 4:
    uVar3 = func_0x0c19604c(*param_3);
    uStack_38 = func_0x0c19604c(param_3[3]);
    uStack_40 = func_0x0c19604c(param_3[2]);
    uStack_48 = func_0x0c19604c(param_3[1]);
    FUN_0c175db8(0x2cbdd1dc,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return;
  case 5:
    uVar3 = func_0x0c19604c(*param_3);
    uStack_30 = func_0x0c19604c(param_3[4]);
    uStack_38 = func_0x0c19604c(param_3[3]);
    uStack_40 = func_0x0c19604c(param_3[2]);
    uStack_48 = func_0x0c19604c(param_3[1]);
    FUN_0c175db8(0x2cbdd1f4,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return;
  case 6:
    uVar3 = func_0x0c19604c(*param_3);
    uStack_28 = func_0x0c19604c(param_3[5]);
    uStack_30 = func_0x0c19604c(param_3[4]);
    uStack_38 = func_0x0c19604c(param_3[3]);
    uStack_40 = func_0x0c19604c(param_3[2]);
    uStack_48 = func_0x0c19604c(param_3[1]);
    FUN_0c175db8(0x2cbdd210,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  if (pcRam201014e4 != (code *)0x0) {
    FUN_0c17a1d8(auStack_220,0x200,uVar1);
    (*pcRam201014e4)(4,auStack_220);
  }
  return;
}


