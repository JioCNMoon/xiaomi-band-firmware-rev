// loader_get_imgarray_number @ 0xc3971a0  (thumb)

undefined4 loader_get_imgarray_number(float param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_34 [4];
  float fStack_30;
  
  iVar6 = *(int *)(*(int *)(param_2 + 0x264) + 0x1c);
  if (iVar6 == 0) {
    return 0;
  }
  uVar3 = func_0x0c434888(param_3);
  sVar1 = *(short *)(iVar6 + 0x2e);
  sVar2 = *(short *)(iVar6 + 0x2c);
  FUN_0c0781a8(auStack_34,param_3,uVar3);
  iVar4 = FUN_0c3a95b8(auStack_34);
  FUN_0c0761d8(auStack_34);
  if (iVar4 == 0x82) {
    iVar5 = watchface_pause_update_data(param_2,param_3,auStack_34);
    if (iVar5 != 0) goto LAB_0c39728a;
    sVar1 = *(short *)(iVar6 + 0x2c);
LAB_0c39725a:
    iVar6 = (int)sVar1;
  }
  else {
    if (iVar4 == 0x83) {
      iVar5 = watchface_pause_update_data(param_2,param_3,auStack_34);
      if (iVar5 != 0) goto LAB_0c39728a;
      sVar1 = *(short *)(iVar6 + 0x2e);
      goto LAB_0c39725a;
    }
    if (iVar4 != 0x81) {
      uVar3 = FUN_0c38cc38(param_2);
      return uVar3;
    }
    iVar6 = watchface_pause_update_data(param_2,param_3,auStack_34);
    if (iVar6 != 0) goto LAB_0c39728a;
    iVar6 = (int)sVar1;
    if ((int)sVar1 < (int)sVar2) {
      iVar6 = (int)sVar2;
    }
  }
  if ((int)((uint)(ABS((fStack_30 - param_1) * (float)(longlong)iVar6 + -1.0) < 1e-06) << 0x1f) < 0)
  {
    return 0;
  }
LAB_0c39728a:
  uVar3 = FUN_0c486028();
  uVar3 = FUN_0c3853ec(uVar3,param_2,iVar4);
  return uVar3;
}


