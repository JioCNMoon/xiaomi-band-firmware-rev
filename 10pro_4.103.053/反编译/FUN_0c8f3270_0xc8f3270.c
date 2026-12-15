// FUN_0c8f3270 @ 0xc8f3270  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f63be) */
/* WARNING: Removing unreachable block (ram,0x0c8f63f0) */
/* WARNING: Removing unreachable block (ram,0x0c8f6400) */
/* WARNING: Removing unreachable block (ram,0x0c8f6404) */
/* WARNING: Removing unreachable block (ram,0x0c8f63c4) */
/* WARNING: Removing unreachable block (ram,0x0c8f63cc) */

undefined4 * FUN_0c8f3270(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  
  FUN_0ca4ef40(6,0,0x2ccd31c4,0x2ccd3170,0x2ce03958,0x2ccd31dc);
  if (uRam200eb40c != 0 || uRam200eb40c < (5 < uRam200eb408)) {
    FUN_0c8edbd8();
    uRam200eb408 = 5;
    uRam200eb40c = 0;
  }
  puVar1 = puRam201188e0;
  uRam201188d8 = 0;
  uRam201188d4 = 0;
  if (*(char *)((int)puRam201188e0 + 0x85) == '\0') {
    return puRam201188e0;
  }
  puVar5 = puRam201188e0 + 1;
  uVar6 = 0;
  FUN_0ca4ef40(6,0,0x2ccd41fc,0x2ccd3170,0x2ce03d38,0x2ccd3274,*puRam201188e0,puVar5,0);
  *(undefined1 *)((int)puVar1 + 0x85) = 0;
  if (*(char *)((int)puVar1 + 0x105) == '\x02') {
    FUN_0ca4ef40(6,0,0x2ccd3be8,0x2ccd3170,0x2ce03da0,0x2ccd3274,*puVar1,puVar5,uVar6);
    *(undefined1 *)((int)puVar1 + 0x105) = 0;
  }
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uVar6 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar6 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
  do {
    iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar2,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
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


