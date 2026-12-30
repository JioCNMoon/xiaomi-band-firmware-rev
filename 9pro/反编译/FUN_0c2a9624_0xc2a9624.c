// FUN_0c2a9624 @ 0xc2a9624  (thumb)

void FUN_0c2a9624(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte in_stack_0000000c;
  
  if ((*(int *)(iRam200cf19c + 0x14) != 0) &&
     (iVar1 = FUN_0c3bba44(*(undefined4 *)(iRam200cf19c + 0xc)), iVar1 != 0)) {
    FUN_0c2a30ec(&stack0x00000008,uRam200cf140);
    uVar3 = (uint)in_stack_0000000c;
    iVar1 = FUN_0c065b16(iVar1);
    uVar4 = *(undefined4 *)(iRam200cf19c + 0x14);
    uVar2 = FUN_0c0645fa(0x2c6d003c,0x2c6d0028);
    check_support_language(uVar4,uVar2,iVar1 * uVar3);
  }
  return;
}


