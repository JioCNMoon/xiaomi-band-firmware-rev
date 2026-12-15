// lv_freetype_done_mm_var_6 @ 0xc904c78  (thumb)

void lv_freetype_done_mm_var_6(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 *unaff_r9;
  undefined8 uVar5;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0ca6ade8(1,0x2ccd7e54);
  do {
    FUN_0ca46250(puRam20119764 + 0xbf);
    if (puRam20119764[0xb] == puRam20119764[0xd]) {
      unaff_r9 = (undefined4 *)0x0;
    }
    if (puRam20119764[0xb] != puRam20119764[0xd]) {
      unaff_r9 = (undefined4 *)(uint)*(ushort *)(puRam20119764 + 0x10);
    }
    uStack_18 = puRam20119764[0xa7] & 0xffff | ((int)unaff_r9 + puRam20119764[0xa8]) * 0x10000;
    uStack_14 = (puRam20119764[0xa9] - puRam20119764[0xa7]) + 1 & 0xffff |
                ((puRam20119764[0xaa] - puRam20119764[0xa8]) + 1) * 0x10000;
    uVar5 = FUN_0ca27b7c(*puRam20119764,0x2807,&uStack_18);
    uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      func_0x0c596c78(3,0x2ccd7d5c,0x21f,0x2ce05b30,0x2ccd7e64,*puVar2);
      uVar3 = extraout_r1;
    }
    unaff_r9 = puRam20119764;
    iVar4 = puRam20119764[0xac];
    if (iVar4 == puRam20119764[0xd]) {
      uVar3 = 0;
    }
    piVar1 = puRam20119764 + 0xab;
    if (iVar4 != puRam20119764[0xd]) {
      uVar3 = puRam20119764[0x10];
    }
    puRam20119764[9] = uVar3;
    if (iVar4 == *piVar1) {
      func_0x0c596c78(3,0x2ccd7d5c,599,0x2ce05b1c,0x2ccd7e84);
    }
    iVar4 = FUN_0ca27b7c(*unaff_r9,0x2818,unaff_r9 + 3);
    if (iVar4 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      func_0x0c596c78(3,0x2ccd7d5c,0x262,0x2ce05b1c,0x2ccd7e9c,*puVar2);
    }
    FUN_0ca46318(puRam20119764 + 0xc3);
  } while( true );
}


