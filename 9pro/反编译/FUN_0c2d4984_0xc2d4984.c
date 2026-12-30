// FUN_0c2d4984 @ 0xc2d4984  (thumb)

void FUN_0c2d4984(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  int unaff_r9;
  undefined4 uVar5;
  
  while( true ) {
    iVar3 = *(int *)(*unaff_r5 + 0x2c);
    if (in_r3 + -1 <= unaff_r6) break;
    watch_breath(iVar3 + unaff_r9 * unaff_r6,unaff_r9 * unaff_r6 + 0xc + iVar3,0xc);
    unaff_r6 = unaff_r6 + 1;
  }
  watch_breath(iVar3 + unaff_r8 + -0xc,unaff_r7 + 0x14,0xc);
  uVar2 = uRam200d01b8;
  uVar1 = uRam200d01ac;
  iVar3 = *unaff_r5;
  if (*(char *)(iVar3 + 0x19) == '\x02') {
    *(undefined1 *)(iVar3 + 0x19) = 1;
    FUN_0c2d448c(uRam200d01ac,uVar2);
    uRam200d01ac = 0;
  }
  else {
    if (*(char *)(*(int *)(iVar3 + 0x2c) + 1) != '\x02') {
      uVar4 = *(undefined4 *)(unaff_r7 + 8);
      uVar5 = *(undefined4 *)(unaff_r7 + 0xc);
      *(undefined1 *)(iVar3 + 0x1a) = 1;
      *(undefined4 *)(iVar3 + 0x20) = uVar4;
      *(undefined4 *)(iVar3 + 0x24) = uVar5;
      isBigInt(uVar1,uVar2);
      goto LAB_0c2d4806;
    }
    *(undefined1 *)(iVar3 + 0x19) = 2;
    FUN_0c2d448c(uVar1,uVar2,1);
    uRam200d01ac = 1;
  }
  uRam200d01b8 = 0;
LAB_0c2d4806:
  iVar3 = FUN_0c2cd078(uRam200d01ac,uRam200d01b8);
  *unaff_r5 = iVar3 + 8;
  return;
}


