// FUN_0c85693e @ 0xc85693e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c85693e(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  
  iVar5 = *(int *)(param_1 + 0x114);
  cVar1 = *(char *)(iVar5 + 4);
  if (cVar1 == '\x02') {
    FUN_0ca4ef40(6,0,0x2ccbd67c,0x2ccbe0f8,0x2cdf5e44,**(undefined2 **)(iVar5 + 8));
    iVar2 = FUN_0cb39db4();
    FUN_0cb39e08(*(undefined2 **)(iVar5 + 8) + 1,**(undefined2 **)(iVar5 + 8));
    param_1 = FUN_0cb39db4();
    if (iVar2 != param_1) {
      param_1 = FUN_0c8f7474(0x250000,0);
    }
    cVar1 = *(char *)(iVar5 + 4);
  }
  if ((cVar1 == '\x03') && (*(char *)(iVar5 + 0xc) != '\0')) {
    cRam20116610 = *(char *)(iVar5 + 0xd);
    FUN_0ca4ef40(6,0,0x2ccbd694,0x2ccbe0f8,0x2cdf5e44,cRam20116610);
    iVar5 = FUN_0cb39db4();
    if (cRam20116610 == '\x01') {
      FUN_0cb39e0c(1);
    }
    if (cRam20116610 == '\x02') {
      FUN_0cb39e0c(0);
    }
    param_1 = FUN_0cb39db4();
    if (iVar5 != param_1) {
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        iVar5 = -1;
      }
      else {
        *puVar3 = 0x250000;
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
        iVar5 = -2;
      }
      return iVar5;
    }
  }
  return param_1;
}


