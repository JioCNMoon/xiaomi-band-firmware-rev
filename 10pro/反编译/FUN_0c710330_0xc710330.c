// FUN_0c710330 @ 0xc710330  (thumb)

void FUN_0c710330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *unaff_r4;
  int iVar6;
  int unaff_r7;
  undefined8 uVar7;
  undefined3 uStack0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  uVar2 = FUN_0c714708(0x2cc20804);
  if (4 < uVar2) {
    FUN_0c6427d0(0x2cc20890);
  }
  if (unaff_r4 == (undefined1 *)0x0) {
    uVar7 = FUN_0c714708(0x2cc20804);
    if ((int)uVar7 != 0) {
      in_stack_00000018 = 0x2cc208cc;
      in_stack_00000014 = in_stack_00000024;
      in_stack_00000010 = in_stack_0000001c;
      _uStack0000000c = &stack0x0000001c;
      in_stack_0000001c = (int)((ulonglong)uVar7 >> 0x20);
      in_stack_00000020 = param_3;
      in_stack_00000024 = param_4;
      FUN_0c130cf8(6,0x2cc208cc);
      return;
    }
  }
  else {
    uVar2 = FUN_0c714708(0x2cc20804);
    if (uVar2 < 4) {
      sVar1 = *(short *)(unaff_r4 + 2);
      uVar2 = FUN_0c714708(0x2cc20804);
    }
    else {
      FUN_0c6427d0(0x2cc208f8,*unaff_r4,unaff_r4[1],*(undefined2 *)(unaff_r4 + 2));
      sVar1 = *(short *)(unaff_r4 + 2);
      uVar2 = FUN_0c714708(0x2cc20804);
    }
    if (3 < uVar2) {
      uVar5 = 0x2cb96a90;
      if (sVar1 == 3) {
        uVar5 = 0x2cbab0a0;
      }
      FUN_0c6427d0(0x2cc20944,uVar5,*(undefined2 *)(unaff_r4 + 8));
    }
    uVar2 = (uint)(byte)unaff_r4[1];
    iVar6 = unaff_r7 + 0x3c;
    iVar3 = FUN_0c71a0c8(iVar6,unaff_r4 + 8,uVar2);
    if (iVar3 == 0) {
      FUN_0c710da8(iVar6);
      if (uVar2 - 0x1a < 2) {
        iVar3 = FUN_0c710dc0();
        if ((iVar3 == 0x10) && (iVar3 = FUN_0c710e70(iVar6), iVar3 != 0)) {
          iVar3 = FUN_0c714708(0x2cc20804);
          if (iVar3 != 0) {
            FUN_0c6427d0(0x2cc20994);
          }
          _uStack0000000c = (undefined4 *)CONCAT13(8,uStack0000000c);
          FUN_0c710178(*(undefined2 *)(unaff_r7 + 0xe),uVar2,3,(int)&stack0x0000000c + 3);
          return;
        }
        FUN_0c710d6c(iVar6,0x21);
      }
      else if ((uVar2 == 0x11) && (*(int *)(unaff_r7 + 0x4c) == 0x100)) {
        iVar3 = FUN_0c710dc0();
        if ((iVar3 == 0x20) && (iVar3 = FUN_0c710e70(iVar6), iVar3 != 0)) {
          FUN_0c710ea4(iVar6);
        }
        if ((*(ushort *)(unaff_r7 + 0x10) & 0xf0) == 0x10) {
          uVar5 = 0x12;
        }
        else if (cRam200defe2 == '\x01') {
          uVar5 = 0x12;
        }
        else {
          uVar5 = 0x11;
        }
        FUN_0c710d6c(iVar6,uVar5);
      }
      iVar3 = FUN_0c710da8(iVar6);
      iVar4 = FUN_0c710dc0();
      if (iVar4 == 0x10) {
        iVar4 = *(int *)(unaff_r7 + 0x3c);
        if (iVar4 == 0) {
          if (iVar3 == 0x11) {
            FUN_0c719fe0(iVar6);
            iVar4 = *(int *)(unaff_r7 + 0x3c);
          }
          else if ((iVar3 == 0x12) && (*(int *)(unaff_r7 + 0x4c) == 0x100)) {
            FUN_0c71b650(iVar6);
            iVar4 = *(int *)(unaff_r7 + 0x3c);
          }
        }
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 0x40);
        if ((iVar4 == 0) && (*(int *)(unaff_r7 + 0x4c) == 0x100)) {
          FUN_0c711cc4(iVar6);
          iVar4 = *(int *)(unaff_r7 + 0x40);
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0c7102e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 + 8))(iVar6,unaff_r4 + 8,uVar2);
      return;
    }
  }
  return;
}


