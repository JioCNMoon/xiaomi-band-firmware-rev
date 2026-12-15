// FUN_0c8f70d4 @ 0xc8f70d4  (thumb)

undefined4 * FUN_0c8f70d4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  iVar2 = FUN_0c54c948(0x2ccd4558,0);
  if (iVar2 != 0) {
    puRam20118ad0 = (undefined4 *)FUN_0c8f62c0();
  }
  if (puRam20118ad0 == (undefined4 *)0x0) {
    func_0x0c596e18(auStack_6c,0,0x5c);
    auStack_6c[0] = 2;
    uStack_60 = 0x16;
    uStack_34 = 8;
    puRam20118ad0 = (undefined4 *)FUN_0c8f6188(0,auStack_6c);
    if (puRam20118ad0 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0ca4ef40(6,0,0x2ccd322c,0x2ccd3170,0x2ce03edc,0x2ccd4578);
      return puVar3;
    }
    FUN_0c8f634c(puRam20118ad0,0x2ccd4578);
    uVar4 = FUN_0c8f633c(puRam20118ad0);
    FUN_0c54c84c(0x2ccd4558,uVar4);
  }
  puVar3 = puRam20118ad0;
  if (*(char *)((int)puRam20118ad0 + 0x106) == '\x01') {
    return puRam20118ad0;
  }
  uStack_28 = *puRam20118ad0;
  puStack_24 = puRam20118ad0 + 1;
  uStack_2c = 0x2ccd3274;
  uStack_20 = 1;
  uVar4 = 0x2ccd3170;
  uStack_30 = 0x2ce03cd4;
  FUN_0ca4ef40(6,0,0x2ccd42c4);
  *(undefined1 *)((int)puVar3 + 0x106) = 1;
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar5 = *(undefined4 *)(iRam2011894c + 0x144);
  uStack_18 = uVar4;
  do {
    iVar2 = FUN_0ca2a76c(uVar5,0x2ccef414,1);
    if (iVar2 != -1) {
      if (iVar2 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar1 = (int *)FUN_0ca40254();
  } while (*piVar1 == 4);
  while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
         (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}


