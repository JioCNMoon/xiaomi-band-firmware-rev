// FUN_0c426868 @ 0xc426868  (thumb)

void FUN_0c426868(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_2 == 0) {
    pcVar1 = pcRam200d5254;
    if (pcRam200d5254 == (code *)0x0) {
      return;
    }
  }
  else {
    pcVar1 = pcRam200d5288;
    if (pcRam200d5288 == (code *)0x0) {
      return;
    }
  }
  (*pcVar1)(param_1,0,0,1,param_4);
  return;
}


