// FUN_0c31ef3c @ 0xc31ef3c  (thumb)

void FUN_0c31ef3c(int param_1,undefined4 param_2)

{
  if (((*(byte *)(param_1 + 0xc) & 1) == 0) || (pcRam200d526c == (code *)0x0)) {
    if (pcRam200d5244 != (code *)0x0) {
      (*pcRam200d5244)(param_1,param_2);
    }
  }
  else {
    (*pcRam200d526c)();
  }
  return;
}


