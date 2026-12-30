// FUN_0c327020 @ 0xc327020  (thumb)

void FUN_0c327020(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    *(char *)(param_2 + 1) = (char)param_3;
  }
  if (pcRam200d5190 != (code *)0x0) {
    (*pcRam200d5190)(param_1,param_3);
  }
  return;
}


