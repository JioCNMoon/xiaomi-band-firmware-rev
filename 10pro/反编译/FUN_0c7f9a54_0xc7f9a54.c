// FUN_0c7f9a54 @ 0xc7f9a54  (FUN_0c3a2658)

void FUN_0c7f9a54(int *param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0xc);
  func_0x0c85475c(1,0x2cc99e40,0x2cc97fd0,0x106,(uint)bVar1);
  if (1 < bVar1 - 1) {
    return;
  }
  *(undefined1 *)(param_1 + 0xc) = 3;
  if ((char)param_1[0x10] != '\0') {
    (**(code **)(*param_1 + 0xc))(param_1,1,0);
  }
  *(undefined1 *)(param_1 + 0xc) = 4;
  return;
}


