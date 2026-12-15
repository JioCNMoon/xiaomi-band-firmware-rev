// FUN_0c632c98 @ 0xc632c98  (thumb)

void FUN_0c632c98(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    FUN_0c632b10(0);
    if (iRam20106728 != 0) {
      if (*(char *)(iRam20106728 + 0xc) == '\0') {
        func_0x0c5963e8(*(undefined4 *)(iRam20106728 + 8),0x2cc4ffac);
      }
      else {
        func_0x0c5963e8(*(undefined4 *)(iRam20106728 + 8),0x2cc4ff88);
      }
      iVar1 = *(int *)(iRam20106728 + 4);
      uVar2 = (uint)*(byte *)(iRam20106728 + 0xc);
      if ((uint)*(byte *)(iRam20106728 + 0xc) < *(uint *)(iVar1 + 0x34)) {
        uVar2 = *(uint *)(iVar1 + 0x34);
      }
      *(uint *)(iVar1 + 0x3c) = uVar2;
      *(uint *)(iVar1 + 0x50) = uVar2;
      (*(code *)0x1c02b969)();
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc4ff10,0x2cc4e0d8,0x2cdc8234);
  }
  return;
}


