// FUN_0c4be008 @ 0xc4be008  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4be008(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 in_r3;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x48) = in_r3;
  puVar3 = (undefined4 *)FUN_0c4f7738();
  uVar1 = FUN_0c4f7af4(puVar3,*puVar3,4);
  *(undefined2 *)(unaff_r7 + 0x4a) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x4c) = 1;
  FUN_0c4f75d8();
  iVar2 = PcCmd(unaff_r7 + 0x18);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cbb15f0,0x2cb7aa24,_FUN_0c4bdf74);
  }
  return;
}


