// FUN_0c8d7144 @ 0xc8d7144  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8d7144(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  FUN_0ca4ef40(6,0,0x2ccccd5c,0x2cccc978,0x2ce008e8,param_1);
  cVar1 = cRam201179ec;
  uRam20117aa8 = 0;
  if (cRam201179ec == '\0') {
    if (cRam20117ae8 != '\0') {
      FUN_0c283d44(0x20117aec);
      cRam20117ae8 = cVar1;
      FUN_0ca4ef40(6,0,0x2cccc9e0,0x2cccc978,0x2ce008fc,param_1);
    }
  }
  else if (cRam20117ae8 == '\0') {
    iVar2 = FUN_0c283c3c(uRam20117810,0x20117aec,0x2cd80e68,&UNK_0c8d836d);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cccc988,0x2cccc978,0x2ce00950,param_1);
    }
    else {
      cRam20117ae8 = '\x01';
      FUN_0ca4ef40(6,0,0x2cccc9b4,0x2cccc978,0x2ce00950,param_1);
    }
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    *puVar3 = 0x16;
    puVar3[1] = 1;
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
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar3);
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}


