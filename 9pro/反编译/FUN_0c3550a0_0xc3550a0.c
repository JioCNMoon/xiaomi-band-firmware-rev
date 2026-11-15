//  @ 0xc3550a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c3550f6: Changing call to branch */

void FUN_0c3550a0(void)

{
  uint *puVar1;
  uint uVar2;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int aiStack_60 [5];
  undefined1 auStack_4a [34];
  int aiStack_28 [8];
  
  piVar3 = (int *)&stack0xfffffff8;
  iVar4 = 0xc3550af;
  func_0x0c064b8a(0x2c70a019,0x81,0);
  while( true ) {
    piVar3[-1] = iVar4;
    piVar6 = piVar3 + -2;
    *piVar6 = (int)piVar3;
    uVar2 = 0;
    iVar5 = 0xc3550c5;
    uVar7 = func_0x0c064b8a(0x2c7071bf,0x13b);
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    *(char *)((int)piVar3 + -2) = (char)piVar6;
    piVar3[-3] = iVar5;
    piVar3[-4] = unaff_r8;
    piVar3[-5] = (int)piVar6;
    piVar3[-6] = unaff_r6;
    piVar3[-7] = unaff_r5;
    piVar3 = piVar3 + -8;
    *piVar3 = (int)unaff_r4;
    unaff_r6 = func_0x0c47021c(*(undefined4 *)((int)uVar7 + 0x10));
    unaff_r4 = (uint *)func_0x0c426226((int)uVar7 + 0x18);
    if (unaff_r4 == (uint *)0x0) {
      return;
    }
    func_0x0c4349c0(unaff_r4,0,0x10);
    if (iVar4 != 0) break;
    iVar4 = 0xc3550fb;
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
  func_0x0c4349f0(puVar1,iVar4,uVar2);
  *(undefined1 *)((int)puVar1 + uVar2) = 0;
  return;
}


