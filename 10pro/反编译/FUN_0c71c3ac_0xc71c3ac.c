// FUN_0c71c3ac @ 0xc71c3ac  (thumb)

void FUN_0c71c3ac(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined2 in_r3;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_stack_0000001c;
  undefined1 uStack00000025;
  undefined2 uStack00000034;
  int in_stack_00000044;
  
  uStack00000034 = in_r3;
  iVar2 = FUN_0c641f2c(0x2cc222a8,&stack0x000000b0,&stack0x00000034);
  if (iVar2 == 0) {
    in_stack_00000044 = iVar2;
    FUN_0c642a08(&stack0x00000044);
    FUN_0c642a34(in_stack_00000044,&stack0x000000b0,uStack00000034);
    FUN_0c642a40(in_stack_00000044,&stack0x00000070);
    uVar5 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar5) {
      FUN_0c6427f4(0x2cc2414c,&stack0x00000070,0x10);
    }
    uVar5 = FUN_0c714708(0x2cc24c84);
    if (4 < uVar5) {
      FUN_0c6427f4(0x2cc24158,unaff_r8 + 2,0x10);
    }
    iVar2 = FUN_0c130b48(&stack0x00000070,unaff_r8 + 2,0x10);
    if (iVar2 != 0) {
      iVar2 = FUN_0c714708(0x2cc24c84);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc24f70);
      }
      uStack00000025 = 9;
      FUN_0c710448(in_stack_0000001c,0x11,3,&stack0x00000025);
      *(undefined1 *)(unaff_r4 + 0x20) = 5;
      goto LAB_0c71c06a;
    }
  }
  uVar5 = (uint)bRam200defe3;
  if (*(char *)(unaff_r5 + 8) == '\0') {
    if ((int)(uVar5 << 0x1d) < 0) {
      bVar4 = (uVar5 == 4) << 2;
LAB_0c71c3da:
      *(byte *)(unaff_r7 + 0x11c) = bVar4;
      uVar5 = FUN_0c714708(0x2cc24c84);
      if (3 < uVar5) {
        if (*(char *)(unaff_r5 + 8) == '\0') {
          uVar3 = 0x2cb96a90;
        }
        else {
          uVar3 = 0x2cbab0a0;
        }
        FUN_0c6427d0(0x2cc25018,uVar3);
      }
      FUN_0c710dc8();
      if (*(code **)(unaff_r4 + 0x70) == (code *)0x0) {
        return;
      }
      uVar1 = *(undefined2 *)(*(int *)(unaff_r4 + 0xcc) + 0xe);
      *(undefined1 *)(unaff_r4 + 0x1c) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0c710eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_r4 + 0x70))(uVar1,(undefined1 *)(unaff_r4 + 0x1c));
      return;
    }
    bVar4 = bRam200defe3;
    if (uVar5 == 0) goto LAB_0c71c3da;
  }
  else if ((int)(uVar5 << 0x1e) < 0) {
    bVar4 = 2;
    goto LAB_0c71c3da;
  }
  iVar2 = FUN_0c714708(0x2cc24c84);
  if (iVar2 != 0) {
    FUN_0c6427d0(0x2cc24fb0,*(undefined1 *)(unaff_r5 + 8),bRam200defe3);
  }
  uStack00000025 = 3;
  FUN_0c710448(in_stack_0000001c,0x11,3,&stack0x00000025);
  *(undefined1 *)(unaff_r4 + 0x20) = 8;
LAB_0c71c06a:
  FUN_0c710edc();
  FUN_0c710ea4();
  if (*(int *)(unaff_r7 + 0x118) == 0) {
    return;
  }
  FUN_0c5f9cf0();
  *(undefined4 *)(unaff_r7 + 0x118) = 0;
  return;
}


