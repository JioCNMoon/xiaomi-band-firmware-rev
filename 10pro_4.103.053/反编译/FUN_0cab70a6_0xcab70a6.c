// FUN_0cab70a6 @ 0xcab70a6  (thumb)

void FUN_0cab70a6(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  byte bVar6;
  ushort uVar7;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r7;
  int iVar8;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  undefined2 in_stack_00000034;
  int in_stack_00000044;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_00000114;
  
  FUN_0caab76c();
  if (*unaff_r5 == 0xb) {
    *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r5 + 8);
    uVar7 = (ushort)*(byte *)(unaff_r5 + 10);
    if (*(byte *)(unaff_r5 + 10) != 0) {
      uVar7 = unaff_r5[0xb];
    }
  }
  else {
    uVar7 = 0;
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
  }
  *(ushort *)(unaff_r4 + 0x24) = uVar7;
  FUN_0caab6f4();
  if (*unaff_r5 != 0xb) {
    uVar2 = FUN_0caaf2b4(0x2cd0a010);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0a2d0);
    }
    if ((int)((uint)bRam200cebe3 << 0x1d) < 0) {
      uVar5 = 4;
    }
    else {
      uVar5 = 2;
    }
    *(undefined1 *)(unaff_r7 + 0x11c) = uVar5;
    goto code_r0x0caab6f4;
  }
  iVar8 = *(int *)(unaff_r5 + 6);
  if (iVar8 != 0) {
    in_stack_00000034 = 0x40;
    iVar3 = FUN_0c1e7640(0x2cbcff78,&stack0x000000b0,&stack0x00000034);
    if (iVar3 == 0) {
      in_stack_00000044 = iVar3;
      FUN_0c1e81f8(&stack0x00000044);
      FUN_0c1e8224(in_stack_00000044,&stack0x000000b0,in_stack_00000034);
      FUN_0c1e8234(in_stack_00000044,&stack0x00000070);
      uVar2 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar2) {
        FUN_0c1e8080(0x2cd094d8,&stack0x00000070,0x10);
      }
      uVar2 = FUN_0caaf2b4(0x2cd0a010);
      iVar8 = iVar8 + 2;
      if (4 < uVar2) {
        FUN_0c1e8080(0x2cd094e4,iVar8,0x10);
      }
      iVar8 = FUN_0ca4ed90(&stack0x00000070,iVar8,0x10);
      if (iVar8 != 0) {
        iVar8 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar8 != 0) {
          FUN_0c1e805c(0x2cd0a2f4);
        }
        uStack00000025 = 9;
        FUN_0caaac50(in_stack_0000001c,0x11,3,&stack0x00000025);
        *(undefined1 *)(unaff_r4 + 0x20) = 5;
        goto LAB_0cab703e;
      }
    }
  }
  uVar2 = (uint)bRam200cebe3;
  if ((char)unaff_r5[4] == '\0') {
    if ((int)(uVar2 << 0x1d) < 0) {
      bVar6 = (uVar2 == 4) << 2;
    }
    else {
      bVar6 = bRam200cebe3;
      if (uVar2 != 0) goto LAB_0cab7644;
    }
  }
  else {
    if (-1 < (int)(uVar2 << 0x1e)) {
LAB_0cab7644:
      iVar8 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar8 != 0) {
        FUN_0c1e805c(0x2cd0a334,(char)unaff_r5[4],bRam200cebe3);
      }
      uStack00000025 = 3;
      FUN_0caaac50(in_stack_0000001c,0x11,3,&stack0x00000025);
      *(undefined1 *)(unaff_r4 + 0x20) = 8;
LAB_0cab703e:
      FUN_0caab6f4();
      FUN_0caab6bc();
      if (*(int *)(unaff_r7 + 0x118) == 0) {
        return;
      }
      FUN_0c914ef4();
      *(undefined4 *)(unaff_r7 + 0x118) = 0;
      return;
    }
    bVar6 = 2;
  }
  *(byte *)(unaff_r7 + 0x11c) = bVar6;
  uVar2 = FUN_0caaf2b4(0x2cd0a010);
  if (3 < uVar2) {
    if ((char)unaff_r5[4] == '\0') {
      uVar4 = 0x2cbbcec4;
    }
    else {
      uVar4 = 0x2cbbcebc;
    }
    FUN_0c1e805c(0x2cd0a39c,uVar4);
  }
code_r0x0caab6f4:
  FUN_0caab5e0();
  in_stack_00000114 = in_stack_000000f4;
  if (((*(ushort *)(*(int *)(unaff_r4 + 0xcc) + 0x10) & 0xf) != 5) &&
     (*(code **)(unaff_r4 + 0x70) != (code *)0x0)) {
    uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
    *(undefined1 *)(unaff_r4 + 0x1c) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
    return;
  }
  return;
}


