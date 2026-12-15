// FUN_0c788e44 @ 0xc788e44  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c788e44(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = 0xf0021;
    puVar2[1] = 0;
    puVar2[2] = 0;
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
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


