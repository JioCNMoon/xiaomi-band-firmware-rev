// FUN_0c4e0a98 @ 0xc4e0a98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4e0a98(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  undefined1 unaff_r7;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined8 uVar6;
  
  uVar6 = FUN_0c4e4a50();
  cVar2 = (char)uVar6;
  uVar5 = (uint)uVar6 & 0xff;
  bVar1 = (byte)unaff_r5;
  switch(uVar5) {
  case 0:
    iVar4 = *(int *)(unaff_r6 + 0x14);
    unaff_r4 = *(char **)(unaff_r6 + 0x14);
    *(byte **)(unaff_r5 + 0x74) = unaff_r6;
    unaff_r4[0x10] = cVar2;
    uVar5 = *(int *)(iVar4 + unaff_r5) + 0x30;
    uVar6 = 0x580000006f;
    unaff_r6[9] = (byte)iVar4;
  case 1:
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    *(undefined1 *)(unaff_r5 + 9) = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0x0c560af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)
                      ((int)uVar6 + iVar4 + (uint)(((uint)unaff_r4 >> 8 & 1) != 0),iVar4,iVar4,
                       uVar5 * uVar5);
    return uVar3;
  case 2:
    *(short *)((uint)*(byte *)(uVar5 + 0x30 + unaff_r5) + (int)((ulonglong)uVar6 >> 0x20)) =
         (short)unaff_r5;
    unaff_r7 = 0x65;
    *(char **)(unaff_r5 + 0x54) = unaff_r4;
    cVar2 = 'd';
  case 3:
    unaff_r4 = *(char **)(unaff_r6 + 0x74);
    unaff_r4[0xc] = cVar2;
    unaff_r4[0x11] = bVar1;
    unaff_r4[0xc] = cVar2;
    unaff_r6 = unaff_r6 + 0x79;
    cVar2 = cVar2 + '1';
    uVar5 = (uint)*unaff_r6;
    *unaff_r4 = cVar2;
    *(undefined1 *)(unaff_r5 + 0x1d) = unaff_r7;
  case 4:
    unaff_r4[9] = bVar1;
    unaff_r4[0xc] = cVar2;
    unaff_r6[1] = bVar1;
    uVar3 = *(undefined4 *)(unaff_r5 + 100);
    unaff_r6[0x15] = 0x79;
    uVar6 = CONCAT44(uVar3,0x74);
    unaff_r4 = *(char **)(unaff_r5 + 0x14);
  case 5:
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
                    /* WARNING: Could not recover jumptable at 0x0c560b42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)
                      ((int)uVar6 + iVar4 + (uint)(((uint)unaff_r4 >> 8 & 1) != 0),iVar4,iVar4,
                       uVar5 * uVar5);
    return uVar3;
  default:
    FUN_0c4e4dc0(_FUN_0c4e0b90,_FUN_0c4e0b8c,0x2c7bb49d,0x2c7bc354,0x3e);
    return 0x13;
  }
}


