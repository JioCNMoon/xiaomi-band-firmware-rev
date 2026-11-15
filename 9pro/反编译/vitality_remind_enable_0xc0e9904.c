// vitality_remind_enable @ 0xc0e9904  (thumb)

void vitality_remind_enable(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1 * 0x2f8;
  if (*(int *)(iVar1 + 0x200ba770) == 0) {
    func_0x0c06b0e8(6,0x2c640eb7,0x2c7439c5,0x2c645f1c);
  }
  else {
    iVar2 = func_0x0c099a74(*(int *)(iVar1 + 0x200ba770),&UNK_0c16c895,45000,0,0,0);
    if (iVar2 == 0) {
      **(int **)(iVar1 + 0x200ba770) = iVar1 + 0x200ba520;
    }
    else {
      func_0x0c06b0e8(3,0x2c641c42,0x2c7439c5,0x2c645f1c,param_1);
    }
  }
  return;
}


