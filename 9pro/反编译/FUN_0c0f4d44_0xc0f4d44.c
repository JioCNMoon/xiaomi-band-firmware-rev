// FUN_0c0f4d44 @ 0xc0f4d44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4d44(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *unaff_r4;
  undefined1 *puVar5;
  uint unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  undefined1 *puVar6;
  undefined4 *unaff_r11;
  
  iVar1 = FUN_0c417d3a();
  if (iVar1 == 0) {
    puVar5 = *(undefined1 **)(unaff_r4 + 0xc);
    if ((puVar5 != (undefined1 *)0x0) &&
       (iVar1 = SeApi_WiredEnable_lower_layer(*puVar5), uVar3 = _FUN_0c0f4f18, iVar1 == 0)) {
      FUN_0c0669b4(unaff_r7 + 0x20,puVar5);
      iVar1 = FUN_0c417d3a(uVar3,unaff_r7 + 0x20);
      if (iVar1 != 0) goto LAB_0c0f4de0;
    }
    FUN_0c06b0e8(6,0x2c6485d2,0x2c7439c5,_FUN_0c0f4f28);
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
    iVar1 = FUN_0c417d3a(0x2c643b43,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar1);
    FUN_0c06b0e8(6,_FUN_0c0f4f38,0x2c7439c5,_FUN_0c0f4f28);
    iVar1 = FUN_0c417d3a(0x2c643b5a,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    iVar1 = *(int *)(unaff_r4 + 0x14);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar1);
    FUN_0c06b0e8(6,0x2c648617,0x2c7439c5,_FUN_0c0f4f28);
    iVar1 = FUN_0c417d3a(0x2c64863b,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    widget_read_data();
  }
  else {
LAB_0c0f4de0:
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f28);
  }
  puVar5 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar5 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar5 = 0;
  puVar5[4] = puVar5[4] & 0xfc | unaff_r8 & 1 | (byte)((unaff_r6 & 1) << 1);
  puVar6 = puVar5 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar1 = FUN_0c0e8f18();
    if (iVar1 == 0) {
      *(undefined4 *)(puVar5 + 8) = 0;
      puVar5[4] = puVar5[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = unaff_r4;
      func_0x0c4349c0(puVar6);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar5 + 8) = pcRam200badc4;
    puVar5[4] = puVar5[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar4 = (undefined1 *)0x200badc9;
    puVar2 = puVar6;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    FUN_0c068350(puVar6,8,0x2c64bb12,iVar1);
    pcRam200badc4 = *(char **)(unaff_r4 + 0x18);
    *(char **)(puVar5 + 8) = pcRam200badc4;
    if (*unaff_r4 == '\0') {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    puVar5[4] = puVar5[4] & 0xf3 | (byte)(iVar1 << 2);
    bRam200badc8 = (byte)iVar1;
    puVar2 = (undefined1 *)0x200badc9;
    puVar4 = puVar6;
  }
  FUN_0c068350(puVar2,8,0x2c64bb12,puVar4);
LAB_0c0f4e5a:
  uVar3 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar3 = 0x2c68ec59;
  }
  iVar1 = algo_run_gesture(*unaff_r11,0x2c648662,uVar3,&UNK_0c1700e9);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790(puVar5);
    return 0xffffffff;
  }
  return 0;
}


