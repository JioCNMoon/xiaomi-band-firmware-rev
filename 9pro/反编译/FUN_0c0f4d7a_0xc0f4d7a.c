// FUN_0c0f4d7a @ 0xc0f4d7a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f4d7a(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  int iVar5;
  undefined1 *puVar6;
  char *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  undefined1 *puVar7;
  undefined4 *unaff_r11;
  undefined1 *puStack00000000;
  
  puStack00000000 = (undefined1 *)in_r3;
  FUN_0c06b0e8();
  FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
  iVar1 = FUN_0c417d3a(0x2c643b43,unaff_r7 + 0x20);
  iVar5 = 0x2c643b43;
  if (iVar1 == 0) {
    iVar5 = *(int *)(unaff_r4 + 0x10);
    if (iVar5 == 0) {
      iVar5 = 0x2c62996e;
    }
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar5);
    puStack00000000 = (undefined1 *)(unaff_r7 + 0x20);
    FUN_0c06b0e8(6,_FUN_0c0f4f38,0x2c7439c5,_FUN_0c0f4f28);
    iVar5 = FUN_0c417d3a(0x2c643b5a,unaff_r7 + 0x20);
    if (iVar5 != 0) {
      puStack00000000 = (undefined1 *)0x2c643b5a;
      iVar5 = (int)puStack00000000;
      goto LAB_0c0f4de0;
    }
    iVar5 = *(int *)(unaff_r4 + 0x14);
    if (iVar5 == 0) {
      iVar5 = 0x2c62996e;
    }
    FUN_0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar5);
    puStack00000000 = (undefined1 *)(unaff_r7 + 0x20);
    FUN_0c06b0e8(6,0x2c648617,0x2c7439c5,_FUN_0c0f4f28);
    iVar1 = FUN_0c417d3a(0x2c64863b,unaff_r7 + 0x20);
    iVar5 = 0x2c64863b;
    if (iVar1 != 0) goto LAB_0c0f4de0;
    widget_read_data();
  }
  else {
LAB_0c0f4de0:
    puStack00000000 = (undefined1 *)iVar5;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f28);
  }
  puVar2 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar2 == (undefined1 *)0x0) {
    return 0xffffffff;
  }
  *puVar2 = 0;
  puVar2[4] = puVar2[4] & 0xfc | unaff_r8 & 1 | (byte)((unaff_r6 & 1) << 1);
  puVar7 = puVar2 + 0xc;
  if (unaff_r4 == (char *)0x0) {
    iVar5 = FUN_0c0e8f18();
    if (iVar5 == 0) {
      *(undefined4 *)(puVar2 + 8) = 0;
      puVar2[4] = puVar2[4] & 0xf3;
      bRam200badc8 = 0;
      pcRam200badc4 = unaff_r4;
      func_0x0c4349c0(puVar7);
      goto LAB_0c0f4e5a;
    }
    *(char **)(puVar2 + 8) = pcRam200badc4;
    puVar2[4] = puVar2[4] & 0xf3 | (byte)((bRam200badc8 & 3) << 2);
    puVar6 = (undefined1 *)0x200badc9;
    puVar3 = puVar7;
  }
  else {
    iVar5 = *(int *)(unaff_r4 + 0x10);
    if (iVar5 == 0) {
      iVar5 = 0x2c62996e;
    }
    FUN_0c068350(puVar7,8,0x2c64bb12,iVar5);
    pcRam200badc4 = *(char **)(unaff_r4 + 0x18);
    *(char **)(puVar2 + 8) = pcRam200badc4;
    if (*unaff_r4 == '\0') {
      iVar5 = 1;
    }
    else {
      iVar5 = 2;
    }
    puVar2[4] = puVar2[4] & 0xf3 | (byte)(iVar5 << 2);
    bRam200badc8 = (byte)iVar5;
    puVar3 = (undefined1 *)0x200badc9;
    puVar6 = puVar7;
  }
  FUN_0c068350(puVar3,8,0x2c64bb12,puVar6);
LAB_0c0f4e5a:
  uVar4 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar4 = 0x2c68ec59;
  }
  puStack00000000 = puVar2;
  iVar5 = algo_run_gesture(*unaff_r11,0x2c648662,uVar4,&UNK_0c1700e9);
  if (iVar5 != 0) {
    puStack00000000 = (undefined1 *)0x2c648662;
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790(puVar2);
    return 0xffffffff;
  }
  return 0;
}


