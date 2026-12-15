// FUN_0c8f3048 @ 0xc8f3048  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f63be) */
/* WARNING: Removing unreachable block (ram,0x0c8f63f0) */
/* WARNING: Removing unreachable block (ram,0x0c8f6400) */
/* WARNING: Removing unreachable block (ram,0x0c8f6404) */
/* WARNING: Removing unreachable block (ram,0x0c8f63c4) */
/* WARNING: Removing unreachable block (ram,0x0c8f63cc) */

undefined4 * FUN_0c8f3048(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_6c [60];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  FUN_0c8f6764();
  FUN_0c8f70d4();
  FUN_0c8f32f0();
  FUN_0c8f6ee4();
  FUN_0ca4ef40(6,0,0x2ccd31e8,0x2ccd3170,0x2ce03ec8,0x2ccd44fc);
  iVar3 = FUN_0c54c948(0x2ccd4508,0);
  if (iVar3 != 0) {
    puRam20118acc = (undefined4 *)FUN_0c8f62c0();
  }
  if (puRam20118acc == (undefined4 *)0x0) {
    func_0x0c596e18(auStack_6c,0,0x5c);
    puRam20118acc = (undefined4 *)FUN_0c8f6188(0,auStack_6c);
    FUN_0c8f634c(puRam20118acc,0x2ccd4528);
    uVar4 = FUN_0c8f633c(puRam20118acc);
    FUN_0c54c84c(0x2ccd4508,uVar4);
  }
  puVar1 = puRam20118acc;
  if (*(char *)((int)puRam20118acc + 0x85) == '\0') {
    return puRam20118acc;
  }
  uStack_28 = *puRam20118acc;
  puVar5 = puRam20118acc + 1;
  uStack_20 = 0;
  uStack_30 = 0x2ce03d38;
  uStack_2c = 0x2ccd3274;
  puStack_24 = puVar5;
  FUN_0ca4ef40(6,0,0x2ccd41fc,0x2ccd3170);
  *(undefined1 *)((int)puVar1 + 0x85) = 0;
  if (*(char *)((int)puVar1 + 0x105) == '\x02') {
    uStack_28 = *puVar1;
    uStack_30 = 0x2ce03da0;
    uStack_2c = 0x2ccd3274;
    puStack_24 = puVar5;
    FUN_0ca4ef40(6,0,0x2ccd3be8,0x2ccd3170);
    *(undefined1 *)((int)puVar1 + 0x105) = 0;
  }
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uStack_18 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uStack_18 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
  do {
    iVar3 = FUN_0ca2a76c(uVar4,0x2ccef414,1);
    if (iVar3 != -1) {
      if (iVar3 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
         (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}


