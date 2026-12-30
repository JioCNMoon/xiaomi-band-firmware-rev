// FUN_0c136f00 @ 0xc136f00  (thumb)

undefined4 FUN_0c136f00(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  if (param_1 == 0) {
    uVar5 = 7;
    FUN_0c13bf3c(unaff_r7 + 0x14);
    FUN_0c12dab8(unaff_r7 + 0x74);
  }
  else {
    uVar5 = 0;
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x14);
    FUN_0c12dab8(*(undefined4 *)(unaff_r7 + 4));
    puVar4 = *(undefined4 **)(unaff_r7 + 4);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x78);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x7c);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x80);
    *puVar4 = *(undefined4 *)(unaff_r7 + 0x74);
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x88);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x8c);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x90);
    puVar4[4] = *(undefined4 *)(unaff_r7 + 0x84);
    puVar4[5] = uVar1;
    puVar4[6] = uVar2;
    puVar4[7] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x98);
    uVar2 = *(undefined4 *)(unaff_r7 + 0x9c);
    puVar4[8] = *(undefined4 *)(unaff_r7 + 0x94);
    puVar4[9] = uVar1;
    puVar4[10] = uVar2;
  }
  return uVar5;
}


