// FUN_0c308ca4 @ 0xc308ca4  (thumb)

void FUN_0c308ca4(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + 0x38);
  func_0x0c4349c0(pcVar2,0,0x10,param_4,param_4);
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      FUN_0c308c48(param_1,pcVar2,0xf);
      param_2 = pcVar2;
    }
    else {
      uVar1 = FUN_0c0675e6(param_2,0x10);
      if (uVar1 < 0x10) {
        FUN_0c0669b4(pcVar2,param_2);
      }
    }
    param_2 = (char *)FUN_0c306e6c(param_2);
  }
  *(short *)(param_1 + 4) = (short)param_2;
  return;
}


