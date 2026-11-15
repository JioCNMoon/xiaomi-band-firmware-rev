//  @ 0xc0f4d6a  (thumb)

undefined4 FUN_0c0f4d6a(void)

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
  
  iVar1 = func_0x0c417d3a();
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6485d2,0x2c7439c5,0x2c649d31);
    func_0x0c068350(unaff_r7 + 0x20,0xff,0x2c69c717,*(undefined4 *)(unaff_r4 + 0x18));
    iVar1 = func_0x0c417d3a(0x2c643b43,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    iVar1 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    func_0x0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar1);
    func_0x0c06b0e8(6,0x2c6485fa,0x2c7439c5,0x2c649d31);
    iVar1 = func_0x0c417d3a(0x2c643b5a,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    iVar1 = *(int *)(unaff_r4 + 0x14);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    func_0x0c068350(unaff_r7 + 0x20,0xff,0x2c64bb12,iVar1);
    func_0x0c06b0e8(6,0x2c648617,0x2c7439c5,0x2c649d31);
    iVar1 = func_0x0c417d3a(0x2c64863b,unaff_r7 + 0x20);
    if (iVar1 != 0) goto LAB_0c0f4de0;
    func_0x0c41d788();
  }
  else {
LAB_0c0f4de0:
    func_0x0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649d31);
  }
  puVar2 = (undefined1 *)func_0x0c071170(0x48);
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
    func_0x0c068350(puVar6,8,0x2c64bb12,iVar1);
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
  func_0x0c068350(puVar3,8,0x2c64bb12,puVar5);
LAB_0c0f4e5a:
  uVar4 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar4 = 0x2c68ec59;
  }
  iVar1 = func_0x0c090670(*unaff_r11,0x2c648662,uVar4,&UNK_0c1700e9);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c64a055);
    func_0x0c070790(puVar2);
    return 0xffffffff;
  }
  return 0;
}


