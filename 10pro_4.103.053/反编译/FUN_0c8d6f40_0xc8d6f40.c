// FUN_0c8d6f40 @ 0xc8d6f40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8d6f40(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (cRam201179ec == '\0') {
    iVar2 = FUN_0c8a6814();
    if (iVar2 != 0) {
      uVar6 = FUN_0ca4ef40(6,0,0x2cccccc8,0x2cccc978,0x2ce0081c);
      return uVar6;
    }
    FUN_0ca4ef40(6,0,0x2cccccf8,0x2cccc978,0x2ce0081c,param_1);
    cVar1 = cRam20117d59;
    cRam201179ec = '\x01';
    FUN_0c8d5f80();
    if (iRam201179e4 < 1) {
      cVar5 = cRam201179ec;
      if (cRam20117b70 == '\0') {
        cVar5 = '\x03';
      }
    }
    else {
      cVar5 = '\x02';
    }
    if (cVar1 != cVar5) {
      FUN_0c8d6d14(cVar1,cVar5,uRam20117aa0);
      puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar3 == (undefined4 *)0x0) {
        uVar6 = 0xffffffff;
      }
      else {
        *puVar3 = 0x16;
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
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                        );
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar3);
        uVar6 = 0xfffffffe;
      }
      return uVar6;
    }
    param_1 = FUN_0ca4ef40(6,0,0x2ccccd18,0x2cccc978,0x2ce0081c,param_1);
  }
  return param_1;
}


