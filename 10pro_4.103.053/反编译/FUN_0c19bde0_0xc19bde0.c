// FUN_0c19bde0 @ 0xc19bde0  (thumb)

undefined4
FUN_0c19bde0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  *param_4 = param_3;
  FUN_0c85f248();
  FUN_0c19bd54();
  iVar2 = FUN_0ca29fc0(0x2cbbc578,&uStack_50);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cbbc59c,0x2cbbc578,
                 (uint)((ulonglong)uStack_40 * (ulonglong)uStack_48) >> 10 |
                 (uStack_48 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_48 >> 0x20)
                 ) * 0x400000,
                 (uint)((ulonglong)uStack_38 * (ulonglong)uStack_48) >> 10 |
                 (uStack_48 * iStack_34 + (int)((ulonglong)uStack_38 * (ulonglong)uStack_48 >> 0x20)
                 ) * 0x400000);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cbbc580,iVar2);
  }
  iVar2 = FUN_0ca29fc0(0x2cc29c94,&uStack_50);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cbbc59c,0x2cc29c94,
                 (uint)((ulonglong)uStack_40 * (ulonglong)uStack_48) >> 10 |
                 (uStack_48 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_48 >> 0x20)
                 ) * 0x400000,
                 (uint)((ulonglong)uStack_38 * (ulonglong)uStack_48) >> 10 |
                 (uStack_48 * iStack_34 + (int)((ulonglong)uStack_38 * (ulonglong)uStack_48 >> 0x20)
                 ) * 0x400000);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cbbc580,iVar2);
  }
  iVar2 = FUN_0ca3e3b0(0x2cbbc5d0);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    do {
      iVar3 = norflash_calib_magic_word_valid_2(iVar2);
      if (iVar3 == 0) {
        uVar4 = 0;
        goto LAB_0c19bea0;
      }
      iVar3 = FUN_0ca4eea8(iVar3 + 1,0x2cbbc5e4,5);
    } while (iVar3 != 0);
    uVar4 = 1;
LAB_0c19bea0:
    FUN_0ca3e3ec(iVar2);
  }
  FUN_0ca4ef40(4,0,0x2cbbc5ec,uVar4);
  uStack_50 = 0;
  uStack_4c = 0;
  iVar2 = FUN_0c54c588(0x2cbbc5fc,&uStack_50,0);
  if (iVar2 < 0) {
    FUN_0ca4ef40(4,0,0x2cbbc610,0);
  }
  else {
    cVar1 = FUN_0ca4803c(&uStack_50);
    FUN_0ca4ef40(4,0,0x2cbbc610,cVar1);
    if (cVar1 != '\0') goto LAB_0c19bed8;
  }
  FUN_0c9fb868(0x1f);
LAB_0c19bed8:
  FUN_0ca63934(0x200ce1c0);
  return 0;
}


