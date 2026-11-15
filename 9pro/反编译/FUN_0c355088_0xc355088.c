//  @ 0xc355088  (thumb)

/* WARNING: Possible PIC construction at 0x0c3550f6: Changing call to branch */

void FUN_0c355088(void)

{
  uint *puVar1;
  uint uVar2;
  uint *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 in_stack_0000009c;
  int aiStack_60 [3];
  undefined1 auStack_52 [34];
  int aiStack_30 [8];
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = in_stack_0000009c;
  uVar4 = 0xc35509b;
  func_0x0c064b8a(0x2c709f9c,0x30,0);
  piVar3 = (int *)auStack_10;
  iVar5 = 0xc3550af;
  uStack_c = uVar4;
  func_0x0c064b8a(0x2c70a019,0x81,0);
  while( true ) {
    piVar3[-1] = iVar5;
    piVar7 = piVar3 + -2;
    *piVar7 = (int)piVar3;
    uVar2 = 0;
    iVar6 = 0xc3550c5;
    uVar8 = func_0x0c064b8a(0x2c7071bf,0x13b);
    iVar5 = (int)((ulonglong)uVar8 >> 0x20);
    *(char *)((int)piVar3 + -2) = (char)piVar7;
    piVar3[-3] = iVar6;
    piVar3[-4] = unaff_r8;
    piVar3[-5] = (int)piVar7;
    piVar3[-6] = unaff_r6;
    piVar3[-7] = unaff_r5;
    piVar3 = piVar3 + -8;
    *piVar3 = (int)unaff_r4;
    unaff_r6 = func_0x0c47021c(*(undefined4 *)((int)uVar8 + 0x10));
    unaff_r4 = (uint *)func_0x0c426226((int)uVar8 + 0x18);
    if (unaff_r4 == (uint *)0x0) {
      return;
    }
    func_0x0c4349c0(unaff_r4,0,0x10);
    if (iVar5 != 0) break;
    iVar5 = 0xc3550fb;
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
  func_0x0c4349f0(puVar1,iVar5,uVar2);
  *(undefined1 *)((int)puVar1 + uVar2) = 0;
  return;
}


