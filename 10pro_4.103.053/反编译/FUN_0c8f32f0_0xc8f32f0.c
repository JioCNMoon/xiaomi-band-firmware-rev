// FUN_0c8f32f0 @ 0xc8f32f0  (thumb)

undefined4 * FUN_0c8f32f0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_74 [68];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2ccd31e8,0x2ccd3170,0x2ce03988,0x2ccd31fc);
  iVar2 = FUN_0c54c948(0x2ccd320c,0);
  if (iVar2 != 0) {
    puRam201188e0 = (undefined4 *)FUN_0c8f62c0();
  }
  if (puRam201188e0 == (undefined4 *)0x0) {
    func_0x0c596e18(auStack_74,0,0x5c);
    puRam201188e0 = (undefined4 *)FUN_0c8f6188(0,auStack_74);
    if (puRam201188e0 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0ca4ef40(6,0,0x2ccd322c,0x2ccd3170,0x2ce03988,0x2ccd31fc);
      return puVar3;
    }
    FUN_0c8f634c(puRam201188e0,0x2ccd31dc);
    uVar4 = FUN_0c8f633c(puRam201188e0);
    FUN_0c54c84c(0x2ccd320c,uVar4);
  }
  FUN_0c8f6360(puRam201188e0,0);
  puVar3 = puRam201188e0;
  if (*(char *)((int)puRam201188e0 + 0x106) == '\x01') {
    return puRam201188e0;
  }
  uStack_28 = *puRam201188e0;
  puStack_24 = puRam201188e0 + 1;
  uStack_2c = 0x2ccd3274;
  uStack_20 = 1;
  uStack_30 = 0x2ce03cd4;
  FUN_0ca4ef40(6,0,0x2ccd42c4);
  *(undefined1 *)((int)puVar3 + 0x106) = 1;
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
  do {
    iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1);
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


