// FUN_0c6f01f8 @ 0xc6f01f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c6f01f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  longlong lVar5;
  
  lVar5 = FUN_0c8a24e8(0x32,0);
  if (lVar5 != CONCAT44(param_4,param_3)) {
    return (int)lVar5;
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar2 = 0x320001;
    puVar2[1] = 5;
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
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar2);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


