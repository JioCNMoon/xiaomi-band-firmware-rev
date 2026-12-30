// FUN_0c31f0dc @ 0xc31f0dc  (thumb)

void FUN_0c31f0dc(int param_1)

{
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (pcRam200d52d0 != (code *)0x0) {
      (*pcRam200d52d0)();
    }
  }
  else if (pcRam200d5298 != (code *)0x0) {
    (*pcRam200d5298)(*(undefined4 *)(param_1 + 0xc),0);
  }
  return;
}


