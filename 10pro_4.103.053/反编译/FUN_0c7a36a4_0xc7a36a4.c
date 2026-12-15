// FUN_0c7a36a4 @ 0xc7a36a4  (thumb)

undefined4 FUN_0c7a36a4(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  if (param_1 == (uint *)0x0) {
    uVar7 = FUN_0ca4ef40(3,0,0x2cc99490,0x2cc966e4,0x2cde32cc);
    return uVar7;
  }
  uVar6 = *param_1;
  uVar1 = param_1[2];
  uVar5 = param_1[1];
  puVar3 = (uint *)FUN_0ca57fd4(0xc);
  if (puVar3 == (uint *)0x0) {
    uVar7 = 0xffffffff;
  }
  else {
    *puVar3 = uVar6 | 0xf0000;
    puVar3[1] = uVar5;
    puVar3[2] = 0;
    if ((char)uVar1 == '\0') {
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar2 = cRam20118b18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puRam200eb418;
        puVar4[2] = puVar3;
        *puVar4 = 0x200eb414;
        *puRam200eb418 = puVar4;
        puRam200eb418 = puVar4;
        if (cVar2 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar3);
      uVar7 = 0xfffffffe;
    }
    else {
      uVar7 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar3);
    }
  }
  return uVar7;
}


