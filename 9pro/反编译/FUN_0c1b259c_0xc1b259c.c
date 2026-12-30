// FUN_0c1b259c @ 0xc1b259c  (thumb)

void FUN_0c1b259c(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  puVar3 = (undefined1 *)0x200bef8c;
  for (iVar2 = 0; iVar2 < (int)(uint)bRam200bef80; iVar2 = iVar2 + 1) {
    iVar1 = func_0x0c434888(&uStack_118);
    FUN_0c068350(auStack_114 + iVar1 + -4,0x100 - iVar1,0x2c650793,*puVar3);
    puVar3 = puVar3 + 1;
  }
  FUN_0c06b0e8(6,0x2c67aebc,0x2c67aeb3,&uStack_118);
  func_0x0c4349c0(0x200bef8c,0,0x1e);
  bRam200bef80 = 0;
  return;
}


