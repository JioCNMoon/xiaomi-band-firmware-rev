// alarm_intelligence_time_more_10min @ 0xc13524c  (thumb)

undefined4 alarm_intelligence_time_more_10min(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = destroy_message_result(param_1);
  }
  else {
    iVar2 = (*pcRam200a19d0)(param_3 + 1);
    if (iVar2 == 0) {
      uVar1 = 0x1b;
    }
    else {
      func_0x0c4349f0(iVar2,param_2,param_3);
      *(undefined1 *)(iVar2 + param_3) = 0;
      uVar1 = destroy_message_result(param_1,iVar2);
      (*pcRam200a19cc)(iVar2);
    }
  }
  return uVar1;
}


