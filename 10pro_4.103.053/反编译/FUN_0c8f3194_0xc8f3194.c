// FUN_0c8f3194 @ 0xc8f3194  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f63be) */
/* WARNING: Removing unreachable block (ram,0x0c8f63f0) */
/* WARNING: Removing unreachable block (ram,0x0c8f6400) */
/* WARNING: Removing unreachable block (ram,0x0c8f6404) */
/* WARNING: Removing unreachable block (ram,0x0c8f63c4) */
/* WARNING: Removing unreachable block (ram,0x0c8f63cc) */

undefined4 * FUN_0c8f3194(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x2ccd3194;
  FUN_0ca4ef40(6,0,0x2ccd3174,0x2ccd3170,0x2ce0391c,0x2ccd3194);
  uVar5 = 0x2ccd44fc;
  FUN_0ca4ef40(6,0,0x2ccd4538,0x2ccd3170,0x2ce03eb4,0x2ccd44fc,0,uVar6,unaff_r4,unaff_r5,unaff_r7,
               in_lr);
  puVar1 = puRam20118acc;
  if (*(char *)((int)puRam20118acc + 0x85) == '\0') {
    return puRam20118acc;
  }
  puVar4 = puRam20118acc + 1;
  uVar6 = 0;
  FUN_0ca4ef40(6,0,0x2ccd41fc,0x2ccd3170,0x2ce03d38,0x2ccd3274,*puRam20118acc,puVar4,0,uVar5,
               unaff_r4,unaff_r5);
  *(undefined1 *)((int)puVar1 + 0x85) = 0;
  if (*(char *)((int)puVar1 + 0x105) == '\x02') {
    FUN_0ca4ef40(6,0,0x2ccd3be8,0x2ccd3170,0x2ce03da0,0x2ccd3274,*puVar1,puVar4,uVar6);
    *(undefined1 *)((int)puVar1 + 0x105) = 0;
  }
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uVar5 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar5 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar6 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
  do {
    iVar2 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar2,uVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar2 != -1) {
      if (iVar2 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
  } while (iVar2 == 4);
  while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
         (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}


