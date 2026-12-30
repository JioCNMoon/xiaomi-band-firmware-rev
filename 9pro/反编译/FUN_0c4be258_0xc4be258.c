// FUN_0c4be258 @ 0xc4be258  (thumb)

int FUN_0c4be258(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  uint *unaff_r9;
  uint in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  FUN_0c4bdd9c();
  iVar1 = FUN_0c4bddd0();
  uVar3 = 0;
  *unaff_r9 = 0;
  iVar2 = FUN_0c4bde24();
  if (iVar2 != -1) {
    if (*(int *)(unaff_r6 + 0x18) + iVar2 * 0x14 != 0) {
      iVar2 = *(int *)(*(int *)(unaff_r6 + 0x18) + iVar2 * 0x14);
      goto LAB_0c4be284;
    }
  }
  if (iVar1 == 6) {
    uVar4 = FUN_0c4be0e0(in_stack_00000018,&stack0x00000014,iRam200aedd0,unaff_r6 + 4);
    *unaff_r9 = uVar4;
    iVar2 = (uint)*(byte *)(unaff_r6 + 4) * 100 + (in_stack_00000010 >> 0x18);
    uVar3 = in_stack_0000001c;
  }
  else {
    iVar2 = 0;
    uVar3 = 0;
  }
LAB_0c4be284:
  if (*(code **)(unaff_r5 + 0xc) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0xc))();
  }
  iRam200aedb0 = (unaff_r4 * 100 + *(int *)(unaff_r5 + 4)) * 10000 + (iVar2 % 100) * 100;
  uVar4 = *unaff_r9;
  if (uVar4 == 0xfffffffe) {
    iVar1 = 0;
    iRam200aedb0 = iRam200aedb0 + in_stack_00000014;
  }
  else if ((uVar4 == 1) || ((uVar4 & 0xfffffffd) == 0xfffffffd)) {
    if (iVar1 == 3) {
      iRam200aedb0 = iRam200aedb0 + 2;
    }
    if (iRam200aedd0 == 1) {
      iVar1 = 1;
      iRam200aedb0 = iRam200aedb0 + 4;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
    iRam200aedb0 = iVar1;
  }
  uRam200aedb4 = uVar3;
  return iVar1;
}


