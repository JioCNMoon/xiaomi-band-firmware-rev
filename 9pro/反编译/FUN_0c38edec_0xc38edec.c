// FUN_0c38edec @ 0xc38edec  (thumb)

void FUN_0c38edec(undefined4 *param_1)

{
  undefined4 uStack_64;
  code *pcStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  short sStack_24;
  
  FUN_0c1d9218(&uStack_64);
  uStack_4c = param_1[3];
  sStack_24 = *(short *)(param_1 + 8);
  iStack_34 = -param_1[6];
  iStack_38 = param_1[7];
  uStack_3c = param_1[5];
  uStack_44 = param_1[4];
  if ((*(byte *)((int)param_1 + 0x25) & 0xfd) != 0) {
    uStack_3c = param_1[4];
    uStack_44 = param_1[5];
  }
  uStack_48 = *param_1;
  uStack_64 = param_1[2];
  pcStack_60 = (code *)param_1[1];
  if (*(byte *)((int)param_1 + 0x25) - 2 < 2) {
    iStack_2c = iStack_38;
  }
  uStack_40 = uStack_44;
  if ((sStack_24 == 1) && ((param_1[6] == 0 && iStack_38 == 0) && iStack_2c == 0)) {
    (*pcStack_60)();
  }
  else {
    FUN_0c1dbb58(&uStack_64);
  }
  return;
}


