// FUN_0c31ee58 @ 0xc31ee58  (thumb)

undefined4 FUN_0c31ee58(int param_1,char *param_2)

{
  uint uVar1;
  
  if (*param_2 == '\0') {
    uVar1 = *(uint *)(param_1 + 8) | 4;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xfffffffb;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if (pcRam200d52c8 != (code *)0x0) {
    (*pcRam200d52c8)(*(undefined4 *)(param_1 + 0xc),*param_2);
  }
  return 1;
}


