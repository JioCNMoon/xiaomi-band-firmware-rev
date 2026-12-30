// FUN_0c43bd54 @ 0xc43bd54  (thumb)

void FUN_0c43bd54(void)

{
  char *pcVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  if (in_r3 == 0) {
    uVar2 = func_0x0c4c7ed0(&UNK_0c4fab1d,10);
    *(undefined4 *)(unaff_r5 + 0x28) = uVar2;
  }
  pcVar1 = (char *)FUN_0c43a138();
  if (*pcVar1 == '\x01') {
    func_0x0c4c82c0(*(undefined4 *)(*unaff_r4 + 0x28));
  }
  else {
    func_0x0c4c7ba8();
  }
  if (*unaff_r4 != 0) {
    FUN_0c43a234();
  }
  FUN_0c130d20(6,0x2cb94ee8,0x2cb94ac8,0x2cd1e64c);
  return;
}


