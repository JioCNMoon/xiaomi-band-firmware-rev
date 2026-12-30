// FUN_0c29357c @ 0xc29357c  (thumb)

void FUN_0c29357c(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [32];
  
  if (iRam200cec7c == 0) {
    uVar2 = 0x2c6c68d7;
  }
  else {
    if (*(int *)(iRam200cec7c + 0x10) != 0) {
      iVar3 = (int)param_1 / 0x3c;
      if (0x1e < ((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f) & 0xffff) % 0x3c) {
        iVar3 = (int)(short)((short)iVar3 + 1);
      }
      if ((int)param_1 < 0) {
        uVar2 = 0x2c6c68f9;
        uVar1 = 0x2c6c6910;
      }
      else {
        uVar2 = 0x2c6c68f5;
        uVar1 = 0x2c6c690c;
      }
      uVar2 = FUN_0c0645fa(uVar1,uVar2,iVar3);
      FUN_0c068350(auStack_30,0x20,uVar2,iVar3);
      vibrate_custom_timer_cb(*(undefined4 *)(iRam200cec7c + 0x10),auStack_30);
      FUN_0c1bafe2(*(undefined4 *)(iRam200cec7c + 0x10),2,0,0x35);
      return;
    }
    uVar2 = 0x2c6c68df;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9fab,uVar2);
  return;
}


