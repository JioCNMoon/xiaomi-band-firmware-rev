// get_pressed @ 0xc3c2f8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_pressed(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  short unaff_r6;
  int unaff_r7;
  int iVar4;
  
  sVar1 = *(short *)(unaff_r5 + 0xb8);
  iVar4 = (int)sVar1;
  if (in_r3 < 5) {
    add_btn();
  }
  else {
    FUN_0c1d9218(unaff_r7 + 4);
    *(undefined **)(unaff_r7 + 8) = &UNK_0c44229d;
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c442f45;
    *(int *)(unaff_r7 + 0x2c) = (int)(short)(unaff_r6 + sVar1);
    *(int *)(unaff_r7 + 0x24) = iVar4;
    *(int *)(unaff_r7 + 0x28) = iVar4;
    *(int *)(unaff_r7 + 4) = unaff_r5;
    uVar3 = FUN_0c1d79bc(0x78,iVar4);
    if (1999 < uVar3) {
      uVar3 = 2000;
    }
    if (uVar3 < 200) {
      uVar3 = 200;
    }
    *(undefined2 *)(unaff_r7 + 0x44) = 1;
    uVar2 = _get_btnm;
    *(uint *)(unaff_r7 + 0x30) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
    FUN_0c1dbb58(unaff_r7 + 4);
    *(byte *)(unaff_r5 + 199) = *(byte *)(unaff_r5 + 199) | 0x10;
  }
  return;
}


