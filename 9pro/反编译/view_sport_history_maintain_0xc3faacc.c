// view_sport_history_maintain @ 0xc3faacc  (thumb)

int view_sport_history_maintain(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((int)*(float *)(param_1 + 0x20) < 0x1e) {
    uVar2 = func_0x0c485d6c(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                            *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  else {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  iVar1 = func_0x0c4865e4((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40668000);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


