// FUN_0c138426 @ 0xc138426  (thumb)

int FUN_0c138426(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_2c [2];
  
  iVar2 = precision_btn(param_5);
  if (iVar2 == 0) {
    iVar4 = 0x1b;
  }
  else {
    aiStack_2c[0] = 0;
    iVar3 = func_0x0c434888();
    iVar5 = iVar2;
    while( true ) {
      iVar4 = enter_home_cb(param_2,param_1,iVar5,iVar3,aiStack_2c);
      iVar1 = aiStack_2c[0];
      if (iVar4 != 0) break;
      start_message_toast(param_2,4,iVar5);
      if (iVar1 == iVar3) break;
      iVar3 = iVar3 - iVar1;
      iVar5 = iVar5 + iVar1;
    }
    (*pcRam200a19cc)(iVar2);
  }
  return iVar4;
}


