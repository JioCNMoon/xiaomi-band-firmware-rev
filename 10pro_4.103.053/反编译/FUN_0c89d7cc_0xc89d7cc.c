// FUN_0c89d7cc @ 0xc89d7cc  (thumb)

void FUN_0c89d7cc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) & 0xfe;
  func_0x0c595b00(iVar1,0xff,0x20000);
  (*(code *)0x1c02b969)(iVar1);
  return;
}


