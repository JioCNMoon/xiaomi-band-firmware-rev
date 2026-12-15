// FUN_0c5448e4 @ 0xc5448e4  (thumb)

undefined4 FUN_0c5448e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined2 uStack_90;
  undefined1 auStack_8e [114];
  
  iVar1 = FUN_0ca21698(1,0x80802,0);
  if (iVar1 < 0) {
LAB_0c5449a0:
    piVar5 = (int *)FUN_0ca40254();
    iVar1 = -*piVar5;
    if (0 < *piVar5) goto LAB_0c5449d6;
  }
  else {
    func_0x0c596e18(auStack_8e,0,0x6c);
    uStack_90 = 1;
    FUN_0ca4ecfc(auStack_8e,0x2cc2b668,0x6c);
    iVar2 = FUN_0ca5ca48(iVar1,&uStack_90,0x6e);
    if (iVar2 < 0) {
      FUN_0ca2661c(iVar1);
      goto LAB_0c5449a0;
    }
  }
  iVar2 = FUN_0c543b0c();
  iVar3 = func_0x0c5975d8(0x2cc2b668);
  puVar4 = (undefined4 *)FUN_0ca57fd4(iVar3 + 0x15);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc2b9a4,0x2cdbb70c,0x1db);
    FUN_0ca2661c(iVar1);
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 1) = 2;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    func_0x0c595e30((int)puVar4 + 0x11,0x2cc2b668,iVar3 + 1);
    puVar4[2] = iVar1;
    iVar3 = FUN_0c543b50(iVar2,iVar1,puVar4);
    if (-1 < iVar3) {
      *puVar4 = *(undefined4 *)(iVar2 + 0x1c8);
      *(undefined4 **)(iVar2 + 0x1c8) = puVar4;
      FUN_0ca4ef40(6,0,0x2cc2ba00,0x2cdbb70c,0x1ee,puVar4[2],(int)puVar4 + 0x11);
      return 0;
    }
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc2b9d8,0x2cdbb70c,0x1e7,iVar1,*puVar6);
    FUN_0ca2661c(iVar1);
    FUN_0ca57f88(puVar4);
  }
LAB_0c5449d6:
  FUN_0ca4ef40(3,0,0x2cc2ba30,0x2cdbb720,0x209);
  return 0xffffffed;
}


