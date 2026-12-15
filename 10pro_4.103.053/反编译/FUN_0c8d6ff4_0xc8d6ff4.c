// FUN_0c8d6ff4 @ 0xc8d6ff4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8d6ff4(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (cRam201179ec != '\0') {
    FUN_0ca4ef40(6,0,0x2ccccd3c,0x2cccc978,0x2ce0080c,param_1);
    cVar1 = cRam20117d59;
    cRam201179ec = '\0';
    FUN_0c8d5f80();
    if (iRam201179e4 < 1) {
      cVar4 = cRam201179ec;
      if (cRam20117b70 == '\0') {
        cVar4 = '\x03';
      }
    }
    else {
      cVar4 = '\x02';
    }
    if (cVar4 != cVar1) {
      FUN_0c8d6d14(cVar1,cVar4,uRam20117aa0);
      puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        uVar5 = 0xffffffff;
      }
      else {
        *puVar2 = 0x16;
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
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7
                        );
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar2);
        uVar5 = 0xfffffffe;
      }
      return uVar5;
    }
    param_1 = FUN_0ca4ef40(6,0,0x2ccccd18,0x2cccc978,0x2ce0080c,param_1);
  }
  return param_1;
}


