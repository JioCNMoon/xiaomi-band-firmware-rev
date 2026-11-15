// longpress_timer_cb @ 0xc3701f0  (thumb)

void longpress_timer_cb(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_2 != 0) {
    iStack_18 = *(int *)(param_2 + 4);
    *(int *)(param_2 + 0x20) = param_1;
    iStack_14 = param_2;
    piVar1 = (int *)func_0x0c354dfc(param_1 + 0xa0,&uStack_1c,&iStack_18);
    if (*piVar1 == 0) {
      uVar5 = func_0x0c4916d8(0x18);
      iVar2 = (int)uVar5;
      bVar4 = iVar2 != -0x10;
      iVar3 = (int)((ulonglong)uVar5 >> 0x20);
      if (bVar4) {
        iVar3 = iStack_18;
      }
      if (bVar4) {
        *(int *)(iVar2 + 0x10) = iVar3;
        iVar3 = iStack_14;
      }
      if (bVar4) {
        *(int *)(iVar2 + 0x14) = iVar3;
      }
      func_0x0c1815ca(param_1 + 0xa0,uStack_1c,piVar1,iVar2);
    }
  }
  return;
}


