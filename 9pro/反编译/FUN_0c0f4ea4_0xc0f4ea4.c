// FUN_0c0f4ea4 @ 0xc0f4ea4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4ea4(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  undefined1 *puVar6;
  undefined4 *unaff_r11;
  undefined1 *puStack00000000;
  
  puStack00000000 = (undefined1 *)(unaff_r7 + 0x20);
  FUN_0c06b0e8(6,0x2c648617,0x2c7439c5,_FUN_0c0f4f28);
  iVar3 = FUN_0c417d3a(0x2c64863b,unaff_r7 + 0x20);
  if (iVar3 == 0) {
    widget_read_data();
  }
  else {
    puStack00000000 = (undefined1 *)0x2c64863b;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f28);
  }
  puVar1 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar1 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar1 = 0;
  puVar1[4] = puVar1[4] & 0xfc | unaff_r8 & 1 | (byte)((unaff_r6 & 1) << 1);
  puVar6 = puVar1 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar3 = FUN_0c0e8f18();
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 8) = 0;
      puVar1[4] = puVar1[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = unaff_r4;
      func_0x0c4349c0(puVar6);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar1 + 8) = pcRam200badc4;
    puVar1[4] = puVar1[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar5 = (undefined1 *)0x200badc9;
    puVar2 = puVar6;
  }
  else {
    iVar3 = *(int *)(unaff_r4 + 0x10);
    if (iVar3 == 0) {
      iVar3 = 0x2c62996e;
    }
    FUN_0c068350(puVar6,8,0x2c64bb12,iVar3);
    pcRam200badc4 = *(char **)(unaff_r4 + 0x18);
    *(char **)(puVar1 + 8) = pcRam200badc4;
    if (*unaff_r4 == '\0') {
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
    puVar1[4] = puVar1[4] & 0xf3 | (byte)(iVar3 << 2);
    bRam200badc8 = (byte)iVar3;
    puVar2 = (undefined1 *)0x200badc9;
    puVar5 = puVar6;
  }
  FUN_0c068350(puVar2,8,0x2c64bb12,puVar5);
LAB_0c0f4e5a:
  uVar4 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar4 = 0x2c68ec59;
  }
  puStack00000000 = puVar1;
  iVar3 = algo_run_gesture(*unaff_r11,0x2c648662,uVar4,&UNK_0c1700e9);
  if (iVar3 != 0) {
    puStack00000000 = (undefined1 *)0x2c648662;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790(puVar1);
    return 0xffffffff;
  }
  return 0;
}


