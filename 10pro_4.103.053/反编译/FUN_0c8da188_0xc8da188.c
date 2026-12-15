// FUN_0c8da188 @ 0xc8da188  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8da188(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (param_2 == 0) {
    if (cRam201178d9 == '\0') {
      return param_1;
    }
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,param_1);
    cRam201178d9 = 0;
    iRam201178dc = 0;
  }
  else {
    if ((iRam201178dc != 0) && (cRam201178d9 != '\0')) {
      FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,param_1);
      cRam201178d9 = '\0';
      iRam201178dc = 0;
      FUN_0c8d7f50();
      FUN_0c8f7474(0x16,4,0);
    }
    FUN_0ca4ef40(6,0,0x2cccd640,0x2cccc978,0x2ce00658,param_1,300);
    iRam201178dc = 300;
    cRam201178d9 = 1;
  }
  FUN_0c8d7f50();
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = 0x16;
    puVar2[1] = 4;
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
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


