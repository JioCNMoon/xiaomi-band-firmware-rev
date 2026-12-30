// FUN_0c0f4c88 @ 0xc0f4c88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4c88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  undefined1 *puVar6;
  undefined4 *unaff_r11;
  
  FUN_0c068350(unaff_r7 + 0x20,param_2,0x2c7af0ac);
  iVar1 = FUN_0c417d3a();
  if (iVar1 == 0) {
    FUN_0c486028(*(undefined4 *)(unaff_r4 + 4));
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c76a68b);
    iVar1 = FUN_0c417d3a(0x2c648562,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    puVar2 = *(undefined1 **)(unaff_r4 + 8);
    if ((puVar2 != (undefined1 *)0x0) &&
       (iVar1 = SeApi_WiredEnable_lower_layer(*puVar2), iVar1 == 0)) {
      FUN_0c0669b4(unaff_r7 + 0x20,puVar2);
      iVar1 = FUN_0c417d3a(0x2c64858a,unaff_r7 + 0x20);
      if (iVar1 != 0) goto LAB_0c0f4de0;
    }
    puVar2 = *(undefined1 **)(unaff_r4 + 0xc);
    if ((puVar2 != (undefined1 *)0x0) &&
       (iVar1 = SeApi_WiredEnable_lower_layer(*puVar2), uVar4 = _FUN_0c0f4f18, iVar1 == 0)) {
      FUN_0c0669b4(unaff_r7 + 0x20,puVar2);
      iVar1 = FUN_0c417d3a(uVar4,unaff_r7 + 0x20);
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
  puVar2 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar2 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[4] = puVar2[4] & 0xfc | unaff_r8 & 1 | (byte)((unaff_r6 & 1) << 1);
  puVar6 = puVar2 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar1 = FUN_0c0e8f18();
    if (iVar1 == 0) {
      *(undefined4 *)(puVar2 + 8) = 0;
      puVar2[4] = puVar2[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = unaff_r4;
      func_0x0c4349c0(puVar6);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar2 + 8) = pcRam200badc4;
    puVar2[4] = puVar2[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar5 = (undefined1 *)0x200badc9;
    puVar3 = puVar6;
  }
  else {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    FUN_0c068350(puVar6,8,0x2c64bb12,iVar1);
    pcRam200badc4 = *(char **)(unaff_r4 + 0x18);
    *(char **)(puVar2 + 8) = pcRam200badc4;
    if (*unaff_r4 == '\0') {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    puVar2[4] = puVar2[4] & 0xf3 | (byte)(iVar1 << 2);
    bRam200badc8 = (byte)iVar1;
    puVar3 = (undefined1 *)0x200badc9;
    puVar5 = puVar6;
  }
  FUN_0c068350(puVar3,8,0x2c64bb12,puVar5);
LAB_0c0f4e5a:
  uVar4 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar4 = 0x2c68ec59;
  }
  iVar1 = algo_run_gesture(*unaff_r11,0x2c648662,uVar4,&UNK_0c1700e9);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790(puVar2);
    return 0xffffffff;
  }
  return 0;
}


