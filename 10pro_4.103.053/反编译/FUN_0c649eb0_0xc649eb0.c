// FUN_0c649eb0 @ 0xc649eb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c649eb0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_3 == (int *)0x0) goto LAB_0c649ef2;
  if (*(char *)((int)param_3 + 0x16) == '\0') {
    if (param_3[4] != 0) {
LAB_0c649ec4:
      FUN_0c8ee588();
      param_3[4] = 0;
      goto LAB_0c649ecc;
    }
  }
  else {
    uStack_2c = uRam2cdc9e70;
    uStack_28 = uRam2cdc9e74;
    uStack_24 = uRam2cdc9e78;
    uStack_20 = uRam2cdc9e7c;
    iVar6 = param_3[2];
    iVar7 = param_3[3];
    uStack_1c = uRam2cdc9e80;
    iVar2 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(9,&uStack_2c,iVar6,iVar7,iVar2 - param_3[2],&uStack_2c,5);
    if (param_3[4] != 0) goto LAB_0c649ec4;
LAB_0c649ecc:
    if (*(char *)((int)param_3 + 0x16) != '\0') {
      FUN_0c906a2c((char)param_3[5]);
      FUN_0c8d8e68(*(undefined1 *)((int)param_3 + 0x15));
    }
  }
  if (*param_3 != 0) {
    FUN_0ca57f88();
  }
  if (param_3[1] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(param_3);
LAB_0c649ef2:
  FUN_0c910728();
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    *puVar3 = 0x320001;
    puVar3[1] = 3;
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


