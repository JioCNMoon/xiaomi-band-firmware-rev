// FUN_0c4e15a0 @ 0xc4e15a0  (thumb)

bool FUN_0c4e15a0(void)

{
  int iVar1;
  undefined1 auStack_108 [254];
  undefined1 uStack_a;
  undefined *puStack_8;
  
  puStack_8 = &UNK_0c4e197c;
  func_0x0c4c8980(auStack_108,0,0xff,0xf85d46bd);
  ROW_REVERSE(auStack_108);
  uStack_a = 0;
  iVar1 = func_0x0c4c9518(auStack_108,0x2cb8634c);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c9518(auStack_108,0x2cb8633c);
    return iVar1 == 0;
  }
  return true;
}


