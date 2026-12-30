// FUN_0c31f144 @ 0xc31f144  (thumb)

undefined4 FUN_0c31f144(int param_1,undefined1 *param_2)

{
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (pcRam200d52cc != (code *)0x0) {
      (*pcRam200d52cc)(*(undefined4 *)(param_1 + 0xc),*param_2,*(undefined2 *)(param_2 + 2),
                       *(undefined4 *)(param_2 + 4));
    }
  }
  else if (pcRam200d52ac != (code *)0x0) {
    (*pcRam200d52ac)(*(undefined4 *)(param_1 + 0xc),0,*param_2,*(undefined4 *)(param_2 + 4),
                     *(undefined2 *)(param_2 + 2));
  }
  return 1;
}


