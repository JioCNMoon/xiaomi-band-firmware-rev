// vibrate_custom_timer_cb @ 0xc1e3e08  (thumb)

void vibrate_custom_timer_cb(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c1bb38a();
  iVar3 = *(int *)(param_1 + 0x24);
  if (param_2 == 0) {
    param_2 = iVar3;
  }
  if (iVar3 == param_2) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x50) << 0x1c)) {
      iVar2 = func_0x0c434888(iVar3);
      iVar3 = func_0x0c1d998c(iVar3,iVar2 + 1);
      *(int *)(param_1 + 0x24) = iVar3;
      if (iVar3 == 0) {
        return;
      }
      goto LAB_0c1e3e7a;
    }
  }
  else if ((iVar3 != 0) && (bVar1 = *(byte *)(param_1 + 0x50), (bVar1 & 8) == 0)) {
    func_0x0c1d8498(iVar3);
    *(uint *)(param_1 + 0x24) = bVar1 & 8;
  }
  iVar3 = func_0x0c434888(param_2);
  iVar3 = func_0x0c1d78e8(iVar3 + 1);
  *(int *)(param_1 + 0x24) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  func_0x0c0669b4(iVar3,param_2);
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xf7;
LAB_0c1e3e7a:
  tomatotimer_write_data(param_1);
  return;
}


