// FUN_0c63d450 @ 0xc63d450  (thumb)

void FUN_0c63d450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c31c740();
  iVar2 = func_0x0c4c7be0();
  if (iVar2 == 0) {
    if (cRam2012587d == '\0') {
      if (param_1 == 0) {
        FUN_0c130d20(1,0x2cc0ecf8,uVar1,0,param_4);
        FUN_0c344770(0);
        goto joined_r0x0c63d4b2;
      }
      if ((uRam2012573c & 3) == 0) {
        FUN_0c130d20(1,0x2cc0ecd0,uVar1,0,param_4);
        FUN_0c344770(1);
      }
    }
  }
  else {
    FUN_0c130d20(1,0x2cc0ecf8,uVar1);
    uRam20125732 = 0;
    FUN_0c344770();
joined_r0x0c63d4b2:
    if ((cRam20125748 != '\0') && (0x28 < bRam20125860)) {
      uRam2012574a = 1;
      uRam20125861 = page_details();
      goto joined_r0x0c63d4cc;
    }
  }
  uRam20125861 = page_details();
joined_r0x0c63d4cc:
  if (cRam201070a8 == '\0') {
    return;
  }
  FUN_0c0e6d24(uRam20125858,4);
  FUN_0c0e6d24(uRam20125858,1);
  return;
}


