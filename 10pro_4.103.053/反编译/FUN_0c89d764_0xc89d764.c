// FUN_0c89d764 @ 0xc89d764  (thumb)

void FUN_0c89d764(int param_1,int param_2)

{
  *(int *)(param_1 + 0xd4) = param_2;
  if (param_2 != 0) {
    func_0x0c595e00(param_1 + 0xc4,0,0x10);
    *(byte *)(param_1 + 0xd8) = *(byte *)(param_1 + 0xd8) & 0xfe;
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


