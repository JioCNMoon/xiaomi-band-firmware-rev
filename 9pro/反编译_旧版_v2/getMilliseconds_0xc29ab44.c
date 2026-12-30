// getMilliseconds @ 0xc29ab44  (thumb)

void getMilliseconds(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = (uint)*(byte *)(param_4 + 4) << 0x1e;
    if ((uint)bRam200ceed4 != uVar1 >> 0x1f) {
      bRam200ceed4 = (byte)(uVar1 >> 0x1f);
      if ((*(byte *)(param_4 + 4) & 2) == 0) {
        if (iRam200c9380 != 0) {
          *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) | 1;
        }
      }
      else if (iRam200c9380 != 0) {
        *(byte *)(iRam200c9380 + 0x14) = *(byte *)(iRam200c9380 + 0x14) & 0xfe;
        func_0x0c1d86bc();
        func_0x0c1da340(iRam200c9380);
      }
    }
  }
  return;
}


