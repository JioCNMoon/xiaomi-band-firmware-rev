// FUN_0c86f31c @ 0xc86f31c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c86f31c(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int aiStack_30 [5];
  
  iVar5 = 0;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(2,aiStack_30);
  iVar4 = aiStack_30[0];
  if (499999999 < aiStack_30[2]) {
    iVar4 = aiStack_30[0] + 1;
  }
  if (4 < iRam20116ac0) {
    if (iRam20116ac0 < 10) {
      iVar5 = 0x3c;
    }
    else if (iRam20116ac0 == 10) {
      iVar5 = 300;
    }
    else {
      iVar5 = 600;
    }
  }
  iVar5 = iVar5 - (iVar4 - iRam20116ac4);
  if (iVar5 < 1) {
    FUN_0c280a18(0x20116ad0);
    puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar2 == (undefined4 *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      *puVar2 = 0x12;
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
      uVar6 = 0xfffffffe;
    }
    return uVar6;
  }
  if (iVar5 < 0x5a) {
    uVar6 = 1000;
  }
  else {
    uVar6 = 30000;
  }
  FUN_0c2789f0(uRam20116a98);
  uVar6 = FUN_0c280bc0(0x20116ad0,&UNK_0c86f3c5,uVar6,0,0,0);
  return uVar6;
}


