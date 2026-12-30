// FUN_0c561470 @ 0xc561470  (thumb)

void FUN_0c561470(void)

{
  int iVar1;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    iVar1 = func_0x0c4c7a90();
    uStack_44 = 0;
    iStack_40 = 0;
    if (iVar1 != 0) {
      func_0x0c4c7b50(iVar1,&uStack_44);
      FUN_0c130d20(6,0x2cbd78ac,0x2cbd6454,0x2cd36ff0,uStack_44,iStack_40);
      if (0xe2 < iStack_40) {
        func_0x0c4c8980(auStack_3c,0,0x2c);
        uStack_38 = 0x1f0001;
        (*pcRam200eb6e4)(auStack_3c);
        return;
      }
    }
  }
  return;
}


