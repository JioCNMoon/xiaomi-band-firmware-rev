// FUN_0c2a9620 @ 0xc2a9620  (thumb)

void FUN_0c2a9620(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [4];
  byte bStack_1c;
  
  if ((*(int *)(iRam200cf19c + 0x14) != 0) &&
     (iVar1 = FUN_0c3bba44(*(undefined4 *)(iRam200cf19c + 0xc)), iVar1 != 0)) {
    FUN_0c2a30ec(auStack_20,uRam200cf140);
    iVar1 = FUN_0c065b16(iVar1);
    uVar3 = *(undefined4 *)(iRam200cf19c + 0x14);
    uVar2 = FUN_0c0645fa(0x2c6d003c,0x2c6d0028);
    check_support_language(uVar3,uVar2,iVar1 * (uint)bStack_1c);
  }
  return;
}


