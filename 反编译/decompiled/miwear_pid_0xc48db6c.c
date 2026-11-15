/* miwear_pid @ 0xc48db6c */

/* WARNING: Removing unreachable block (ram,0x0c48dbb4) */

void miwear_pid(void)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  
  iVar1 = func_0x0c4c8364(0xd,0x8c);
  func_0x0c4c89d4(auStack_3c,0,0x2c);
  uStack_38 = *(undefined2 *)(iRam0c48dbb8 + iVar1 * 8 + 4);
  uStack_36 = 0x16;
  (**(code **)(iRam0c48dbbc + 4))(auStack_3c);
  return;
}

