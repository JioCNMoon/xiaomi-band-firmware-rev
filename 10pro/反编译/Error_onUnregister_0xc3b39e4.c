// Error_onUnregister @ 0xc3b39e4  (FUN_0c3a2658)

undefined4 Error_onUnregister(void)

{
  undefined4 auStack_14 [2];
  
  if (iRam200ce7f4 < 0) {
    auStack_14[0] = 0;
    iRam200ce7f4 = func_0x0c22965c(0x2cd11334,0,auStack_14,3,0);
    if (iRam200ce7f0 < 0) goto LAB_0c3b3a1c;
  }
  else if (iRam200ce7f0 < 0) {
LAB_0c3b3a1c:
    auStack_14[0] = 0;
    iRam200ce7f0 = func_0x0c22965c(0x2cd4648c,0,auStack_14,3,0);
    return 0;
  }
  return 0;
}


