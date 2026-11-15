// get_pressed @ 0xc3c2f8c  (thumb)

void get_pressed(void)

{
  short sVar1;
  uint uVar2;
  ushort in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  short unaff_r6;
  int unaff_r7;
  int iVar3;
  
  sVar1 = *(short *)(unaff_r5 + 0xb8);
  iVar3 = (int)sVar1;
  if (in_r3 < 5) {
    add_btn();
  }
  else {
    func_0x0c1d9218(unaff_r7 + 4);
    *(undefined **)(unaff_r7 + 8) = &UNK_0c44229d;
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c442f45;
    *(int *)(unaff_r7 + 0x2c) = (int)(short)(unaff_r6 + sVar1);
    *(int *)(unaff_r7 + 0x24) = iVar3;
    *(int *)(unaff_r7 + 0x28) = iVar3;
    *(int *)(unaff_r7 + 4) = unaff_r5;
    uVar2 = func_0x0c1d79bc(0x78,iVar3);
    if (1999 < uVar2) {
      uVar2 = 2000;
    }
    if (uVar2 < 200) {
      uVar2 = 200;
    }
    *(undefined2 *)(unaff_r7 + 0x44) = 1;
    *(uint *)(unaff_r7 + 0x30) = uVar2;
    *(undefined **)(unaff_r7 + 0x20) = &UNK_0c25831f;
    *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r4;
    func_0x0c1dbb58(unaff_r7 + 4);
    *(byte *)(unaff_r5 + 199) = *(byte *)(unaff_r5 + 199) | 0x10;
  }
  return;
}


