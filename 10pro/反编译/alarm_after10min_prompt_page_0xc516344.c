// alarm_after10min_prompt_page @ 0xc516344  (FUN_0c3a2658)

void alarm_after10min_prompt_page(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 0x18);
  func_0x0c130d20(6,0x2cbafc24,0x2cb8858c,0x2cd2d328,*pcVar1);
  if ((((*pcVar1 == '\x03') && (pcVar1[4] == '\x01')) && (cRam2011808a == '\0')) &&
     (iRam20118190 == 1)) {
    func_0x0c21bd0c(uRam20125700);
    func_0x0c223b84(0x20117ed0,&UNK_0c5d97ad,1000,0,1000,0);
  }
  return;
}


