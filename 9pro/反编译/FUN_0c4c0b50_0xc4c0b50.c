// FUN_0c4c0b50 @ 0xc4c0b50  (thumb)

void FUN_0c4c0b50(int param_1,int *param_2)

{
  undefined1 auStack_64 [4];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  func_0x0c4349f0(auStack_64,0x2c7af3c4,0x54);
  if (param_1 == 1) {
    iRam200ee1f0 = *param_2;
    iRam200ee1fc = param_2[1];
  }
  if (iRam200ee1f0 == 0) {
    iRam200ee1f0 = iRam200ee1f4;
  }
  iRam200ee1f8 = iRam200ee204;
  if (((iRam200ee204 == 0) && (iRam200ee1f8 = iRam200ee1fc, iRam200ee1fc == 0)) &&
     (iRam200ee1f8 = iRam200ee200, iRam200ee200 == -1)) {
    iRam200ee1f8 = iRam200ee1f0;
  }
  if (iRam200ee20c != 0) {
    fStack_60 = (float)(longlong)iRam200ee1f0;
    fStack_54 = (float)(longlong)iRam200ee1f8;
    uStack_30 = 2;
    uStack_2c = 2;
    uStack_28 = 2;
    fStack_5c = fStack_60;
    fStack_58 = fStack_60;
    fStack_50 = fStack_54;
    fStack_4c = fStack_54;
    FUN_0c4c1244(iRam200ee20c,auStack_64);
  }
  return;
}


