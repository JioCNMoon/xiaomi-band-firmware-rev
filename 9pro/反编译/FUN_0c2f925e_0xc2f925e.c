// FUN_0c2f925e @ 0xc2f925e  (thumb)

undefined4 FUN_0c2f925e(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r5;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (unaff_r5 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r5 + 4);
    uVar5 = *(undefined4 *)(unaff_r5 + 0x104);
    uVar4 = *(undefined4 *)(unaff_r5 + 0x84);
    FUN_0c46a920();
    puVar2 = puRam200afb20;
    puVar3 = puRam200afb20;
    if (puRam200afb20 != (undefined4 *)0x0) {
      if ((undefined4 *)puRam200afb20[3] == (undefined4 *)0x0) {
        uRam200afb24 = 0;
      }
      puVar1 = puRam200afb20 + 3;
      puRam200afb20 = (undefined4 *)puRam200afb20[3];
      *puVar1 = 0;
    }
    FUN_0c2f76e4();
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      *puVar2 = uVar6;
      puVar2[1] = uVar5;
      puVar2[2] = uVar4;
      FUN_0c46a920();
      puVar2[3] = 0;
      if (puRam200b0548 != (undefined4 *)0x0) {
        puRam200b054c[3] = puVar2;
        puVar3 = puRam200b0548;
      }
      puRam200b0548 = puVar3;
      puRam200b054c = puVar2;
      FUN_0c2f76e4();
      uVar4 = 0;
    }
  }
  return uVar4;
}


