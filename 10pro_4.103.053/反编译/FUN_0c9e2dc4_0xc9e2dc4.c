// FUN_0c9e2dc4 @ 0xc9e2dc4  (thumb)

undefined4 FUN_0c9e2dc4(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar4;
  
  puVar1 = puRam200ed614;
  if (pcRam2012bb84 != (code *)0x0) {
    uVar2 = (*pcRam2012bb84)();
    *puVar1 = uVar2;
  }
  puVar1 = puRam200ed614;
  uRam2012a778 = 0x200ed560;
  uRam200ed563 = 1;
  uVar4 = 1;
  uVar3 = func_0x0cbbb320(*(undefined4 *)(puRam200ed614 + 0x24));
  *(undefined4 *)(puVar1 + 0x24) = uVar3;
  uVar3 = func_0x0cbbb320(*(undefined4 *)(puVar1 + 0x34));
  *(undefined4 *)(puVar1 + 0x34) = uVar3;
  uVar3 = FUN_0c9cb734(*puVar1,*(undefined4 *)(puVar1 + 4),puVar1[0x58],uVar3,uVar4,unaff_r4,
                       unaff_r5);
  puVar1[0xf] = 1;
  puVar1[0x59] = 0;
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined2 *)(puVar1 + 0x12) = 0;
  FUN_0ca46190(puVar1 + 0x48,0,0);
  FUN_0c9f3330(puVar1 + 0x60,0x2cc18a50,0,0);
  return uVar3;
}


