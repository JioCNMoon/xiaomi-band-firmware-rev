// FUN_0c0f5f18 @ 0xc0f5f18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0f6050) */
/* WARNING: Removing unreachable block (ram,0x0c0f6056) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f5f18(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  short *unaff_r4;
  int unaff_r7;
  byte bVar5;
  uint unaff_r9;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x30) = param_1;
  *(undefined4 *)(unaff_r7 + 0x34) = param_2;
  FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
  iVar1 = FUN_0c45f188(unaff_r7 + 0x30);
  FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c648d35,0x2c7439c5,0x2c64992b);
    goto LAB_0c0f5bb6;
  }
  bVar5 = *(byte *)(unaff_r4 + 0x16);
  if (bVar5 != 0) {
    bVar5 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (*_FUN_0c0f6154 != bVar5)) {
    *_FUN_0c0f6154 = bVar5;
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
  }
  uVar3 = (uint)*(byte *)(unaff_r4 + 0xe);
  *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
  if (uVar3 != 0) {
    uVar3 = *(uint *)(unaff_r4 + 0x12);
  }
  *(uint *)(unaff_r7 + 0x10) = uVar3;
  puVar2 = (undefined1 *)FUN_0c071170(0x48);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 1;
    iVar1 = *(int *)(unaff_r7 + 0x10);
    puVar2[4] = puVar2[4] & 0xf8 | 2 | bVar5 & 1 | (byte)((unaff_r9 & 1) << 2);
    puVar2[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
    FUN_0c0669b4(puVar2 + 6,iVar1);
    uVar4 = 0x2c6af372;
    if (bVar5 != 0) {
      uVar4 = 0x2c68ec59;
    }
    iVar1 = algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar4,&UNK_0c1700e9);
    if ((iVar1 == 0) &&
       (iVar1 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar2 + 6,&UNK_0c1700e9), iVar1 == 0)) {
      FUN_0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
      iVar1 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
      if (iVar1 == 0) goto LAB_0c0f6118;
    }
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
    FUN_0c070790(puVar2);
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if (*(int *)(unaff_r7 + 0x18) << 0x1f < 0) {
    if (*unaff_r4 == 0x202) {
      FUN_0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    FUN_0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                 *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    FUN_0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    FUN_0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


