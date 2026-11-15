// init_strings_after_paired @ 0xc59f3a0  (FUN_0c3a2658)

void init_strings_after_paired(int param_1,undefined4 param_2)

{
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (iRam2011f884 == 0) {
    func_0x0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd3d940);
  }
  else if (cRam2011f87c != '\0') {
    iStack_24 = 2 - param_1;
    iRam2011f878 = iRam2011f878 + 1;
    cRam2011f87c = '\0';
    uStack_20 = param_2;
    iStack_1c = iRam2011f878;
    func_0x0c406ab0(iRam2011f884,&iStack_24,3);
  }
  return;
}


