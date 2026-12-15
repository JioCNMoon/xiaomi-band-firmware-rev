// FUN_0c7a55c0 @ 0xc7a55c0  (thumb)

undefined4 FUN_0c7a55c0(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    return param_1;
  }
  uVar2 = *(uint *)(param_2 + 8);
  cVar1 = *(char *)(param_2 + 0xc);
  uVar5 = *(uint *)(param_2 + 4);
  puVar3 = (uint *)FUN_0ca57fd4(0xc);
  if (puVar3 == (uint *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    *puVar3 = uVar2 | 0xf0000;
    puVar3[1] = uVar5;
    puVar3[2] = 0;
    if (cVar1 == '\0') {
      puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puRam200eb418;
        puVar4[2] = puVar3;
        *puVar4 = 0x200eb414;
        *puRam200eb418 = puVar4;
        puRam200eb418 = puVar4;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar3);
      uVar6 = 0xfffffffe;
    }
    else {
      uVar6 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar3);
    }
  }
  return uVar6;
}


