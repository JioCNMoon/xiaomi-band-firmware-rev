// FUN_0c79781c @ 0xc79781c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c79781c(undefined4 param_1,undefined4 param_2,short *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = FUN_0c8a9a90();
  if (((param_3 == (short *)0x0) || (*param_3 != 0x20)) ||
     ((2 < (iVar2 - 1U & 0xffff) && (iVar2 != 5)))) {
    iVar2 = FUN_0c76b7dc(1);
  }
  else {
    FUN_0c76b268(*(undefined4 *)(param_3 + 0xa0),*(undefined4 *)(param_3 + 0xb2),
                 *(undefined4 *)(param_3 + 0xa4),*(undefined4 *)(param_3 + 0xa6),
                 *(undefined4 *)(param_3 + 0xa8),*(undefined4 *)(param_3 + 0xaa),
                 *(undefined4 *)(param_3 + 0xac),*(undefined4 *)(param_3 + 0xae),
                 *(undefined4 *)(param_3 + 0xb0),*(undefined4 *)(param_3 + 0xb2),
                 *(undefined4 *)(param_3 + 0xb4),*(undefined4 *)(param_3 + 0xb6),(char)param_3[0xb8]
                );
    iVar2 = FUN_0c76b7dc(1);
  }
  if (iVar2 == 1) {
    FUN_0ca4ef40(6,0,0x2cc95fb4,0x2cca1904,0x2cde1824);
    FUN_0c76bbf8(1,0,2,0,0x16);
    func_0x0c596e18(&uStack_38,0,0x28);
    FUN_0c76c528(5,0,uStack_38,uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c
                 ,uStack_18,uStack_14,1);
    FUN_0c793f94(0);
    iVar2 = FUN_0c7964bc();
  }
  else {
    FUN_0c793f94(0);
    iVar2 = FUN_0c7964bc();
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0ca4ef40(6,0,0x2cc95fe0,0x2cca1904,0x2cde1824);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    *puVar3 = 0xf0023;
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
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar3);
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}


