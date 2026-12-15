// FUN_0c8f7474 @ 0xc8f7474  (thumb)

undefined4 FUN_0c8f7474(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = 0;
    if (param_3 == 0) {
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar1 = cRam20118b18;
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puRam200eb418;
        puVar3[2] = puVar2;
        *puVar3 = 0x200eb414;
        *puRam200eb418 = puVar3;
        puRam200eb418 = puVar3;
        if (cVar1 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,0xc8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar2);
      uVar4 = 0xfffffffe;
    }
    else {
      uVar4 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar2);
    }
  }
  return uVar4;
}


