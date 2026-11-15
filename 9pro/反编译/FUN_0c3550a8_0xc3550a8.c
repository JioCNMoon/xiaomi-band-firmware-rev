//  @ 0xc3550a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c3550f6: Changing call to branch */

void FUN_0c3550a8(void)

{
  uint *puVar1;
  uint uVar2;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar3 = 0xc3550af;
  func_0x0c064b8a();
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = iVar3;
    piVar5 = (int *)((int)register0x00000054 + -8);
    *piVar5 = (int)register0x00000054;
    uVar2 = 0;
    iVar4 = 0xc3550c5;
    uVar6 = func_0x0c064b8a(0x2c7071bf,0x13b);
    iVar3 = (int)((ulonglong)uVar6 >> 0x20);
    *(char *)((int)register0x00000054 + -2) = (char)piVar5;
    *(int *)((int)register0x00000054 + -0xc) = iVar4;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(int **)((int)register0x00000054 + -0x14) = piVar5;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
    *(uint **)register0x00000054 = unaff_r4;
    unaff_r6 = func_0x0c47021c(*(undefined4 *)((int)uVar6 + 0x10));
    unaff_r4 = (uint *)func_0x0c426226((int)uVar6 + 0x18);
    if (unaff_r4 == (uint *)0x0) {
      return;
    }
    func_0x0c4349c0(unaff_r4,0,0x10);
    if (iVar3 != 0) break;
    iVar3 = 0xc3550fb;
    unaff_r8 = 0;
    unaff_r5 = uVar2;
  }
  if (uVar2 < 0xe) {
    *(undefined2 *)((int)unaff_r4 + 0xe) = 0x1c05;
    *(char *)((int)unaff_r4 + 0xd) = '\r' - (char)uVar2;
    puVar1 = unaff_r4;
  }
  else {
    *(undefined2 *)((int)unaff_r4 + 0xe) = 0xc05;
    *unaff_r4 = uVar2;
    puVar1 = (uint *)FUN_0c354860(unaff_r6,uVar2 + 1);
    unaff_r4[2] = (uint)puVar1;
  }
  func_0x0c4349f0(puVar1,iVar3,uVar2);
  *(undefined1 *)((int)puVar1 + uVar2) = 0;
  return;
}


