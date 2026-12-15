// FUN_0c8da7bc @ 0xc8da7bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8da7bc(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = FUN_0c8fcb78();
  if (((iVar2 == 0) && (cRam201179d6 != '\0')) && (cRam20117d59 == '\x02')) {
    uRam20117aa0 = 6;
    FUN_0c8d81b8(0x2cc8378c,4);
    uRam20117aa0 = 0;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar3 = 0x16;
      puVar3[1] = 5;
      puVar3[2] = 0;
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
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar3);
      iVar2 = -2;
    }
    return iVar2;
  }
  return iVar2;
}


