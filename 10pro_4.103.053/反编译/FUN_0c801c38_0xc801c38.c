// FUN_0c801c38 @ 0xc801c38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c801c38(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = iRam2011411c;
  if (*(int *)(iRam2011411c + 0x40) != 0) {
    func_0x0c596ec8();
    iVar2 = iRam2011411c;
    *(undefined4 *)(iRam2011411c + 0x40) = 0;
  }
  iVar2 = *(int *)(iVar2 + 0x3c);
  if (((iVar2 != 0) && (iVar2 = func_0x0c596490(iVar2,1), iVar2 == 0)) &&
     (*(char *)(iRam2011411c + 0xf9) != '\0')) {
    *(undefined1 *)(iRam2011411c + 0xf9) = 0;
    FUN_0c8019e0();
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar3 = 0x12;
      puVar3[1] = 0;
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


