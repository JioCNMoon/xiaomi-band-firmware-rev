// FUN_0c31ef18 @ 0xc31ef18  (thumb)

void FUN_0c31ef18(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = pcRam200d5250;
  if (param_2 != 0) {
    pcVar1 = pcRam200d5284;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_3,param_4,pcVar1,param_4);
  }
  return;
}


