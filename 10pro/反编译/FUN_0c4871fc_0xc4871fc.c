// FUN_0c4871fc @ 0xc4871fc  (thumb)

void FUN_0c4871fc(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  
  if (((piRam2011184c != (int *)0x0) && (*(char *)((int)piRam2011184c + 0x1e) != '\0')) &&
     (*(char *)((int)piRam2011184c + 0x3b) == '\x06')) {
    FUN_0c130d20(6,0x2cba6f70,0x2cba699c,0x2cd23ce4,piRam2011184c[1]);
    if ((piRam2011184c != (int *)0x0) && (iVar1 = *piRam2011184c, iVar1 != 0)) {
      func_0x0c4c8980(auStack_3c,0,0x2c);
      uStack_36 = *(undefined2 *)(iVar1 + 0x16);
      uStack_30 = 0x200eb708;
      (*pcRam200eb6e0)(auStack_3c);
      return;
    }
  }
  return;
}


