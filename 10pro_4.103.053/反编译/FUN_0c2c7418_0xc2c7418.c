// FUN_0c2c7418 @ 0xc2c7418  (thumb)

undefined4 FUN_0c2c7418(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 **ppuVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_158 [40];
  undefined1 *apuStack_130 [16];
  undefined1 auStack_f0 [204];
  
  apuStack_130[0] = (undefined1 *)0x2cbee9a8;
  FUN_0c2c9de4(auStack_f0,200);
  apuStack_130[1] = auStack_f0;
  uVar1 = FUN_0c290ea8();
  iVar6 = 0;
  uVar4 = 300;
  puVar3 = (undefined1 *)0x20101604;
  FUN_0c2b0b2c(auStack_158,0x28,0x2cbee9bc,uVar1);
  ppuVar5 = apuStack_130;
  apuStack_130[2] = auStack_158;
  while( true ) {
    puVar7 = *ppuVar5;
    iVar2 = func_0x0c5975d8(puVar7);
    if (uVar4 <= iVar2 + 2U) break;
    if (iVar6 == 0) {
      func_0x0c595e30(puVar3,puVar7,iVar2);
      iVar6 = 1;
      puVar3 = puVar3 + iVar2;
      uVar4 = uVar4 - iVar2;
    }
    else {
      *puVar3 = 0x20;
      func_0x0c595e30(puVar3 + 1,puVar7,iVar2);
      puVar3 = puVar3 + 1 + iVar2;
      uVar4 = (uVar4 - 1) - iVar2;
      if (iVar6 == 2) break;
      iVar6 = 2;
    }
    ppuVar5 = ppuVar5 + 1;
  }
  *puVar3 = 0;
  return 0x20101604;
}


