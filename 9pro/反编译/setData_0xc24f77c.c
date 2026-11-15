// setData @ 0xc24f77c  (thumb)

void setData(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(byte *)(param_1 + 8) & 0x7f) == 7) &&
     (*(char *)(*(int *)(param_1 + 0xc) * 0x1c + 0x200cd358) == '\0')) {
    func_0x0c1bba44(uRam200cd08c,1,0x1c,0,param_4);
    func_0x0c1bbaba(uRam200cd0d4,1);
  }
  return;
}


