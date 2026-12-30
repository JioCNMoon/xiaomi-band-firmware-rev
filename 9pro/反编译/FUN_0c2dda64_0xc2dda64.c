// FUN_0c2dda64 @ 0xc2dda64  (thumb)

void FUN_0c2dda64(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 in_r3;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = in_r3;
  *(int *)(unaff_r7 + 0x24) = unaff_r6;
  uVar2 = FUN_0c1f1d6c();
  cVar1 = FUN_0c2606ac(1);
  uVar3 = FUN_0c0645e0(0x2c6e5604);
  if ((*(char *)(unaff_r6 + 0x10) == '\x01') && ((cVar1 == '\0' || (cVar1 == '\x03')))) {
    uVar3 = FUN_0c0645e0(0x2c6e561a);
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  iVar4 = func_0x0c434888(uVar3);
  iVar5 = func_0x0c434888(0x2c640ecf);
  iVar6 = func_0x0c434888(unaff_r6 + 0x18);
  uVar7 = (iVar4 + iVar5 & 0xffU) + 1 + iVar6 & 0xff;
  iVar4 = -(uVar7 + 7 & 0x1f8);
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  *(int *)(&stack0x00000000 + iVar4) = unaff_r6 + 0x18;
  FUN_0c068350(&stack0x00000010 + iVar4,uVar7,uVar3,0x2c640ecf);
  *(undefined4 *)(&stack0x00000008 + iVar4) = 2;
  *(int *)(&stack0x00000004 + iVar4) = unaff_r7 + 8;
  *(undefined4 *)(&stack0x00000000 + iVar4) = 0;
  wrist_wear_status_init(uVar2,5,0,&stack0x00000010 + iVar4);
  return;
}


