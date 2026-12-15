// FUN_0caaaa90 @ 0xcaaaa90  (thumb)

void FUN_0caaaa90(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0cab2c14();
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd05abc);
    if (iVar1 != 0) {
      uVar2 = 0x2cd05ac8;
code_r0x0c1e805c:
      uStack_1c = &stack0xfffffff4;
      FUN_0ca4ef74(6,uVar2);
      return;
    }
  }
  else {
    uVar2 = FUN_0c1e8138();
    *(undefined4 *)(iVar1 + 0xb0) = uVar2;
    uVar3 = FUN_0caaf2b4(0x2cd05abc);
    if (4 < uVar3) {
      FUN_0c1e805c(0x2cd05b1c,*(undefined4 *)(iVar1 + 0xb0));
    }
    uVar3 = FUN_0caaf2b4(0x2cd05abc);
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd05b48,*param_2);
    }
    if (*(short *)(param_2 + 2) == 3) {
      uVar3 = (uint)(byte)param_2[1];
      iVar6 = iVar1 + 0x3c;
      iVar4 = FUN_0cab509c(iVar6,param_2 + 8,uVar3);
      if (iVar4 == 0) {
        FUN_0caab5c0(iVar6);
        if (uVar3 - 0x1a < 2) {
          iVar4 = FUN_0caab5d8();
          if ((iVar4 == 0x10) && (iVar4 = FUN_0caab688(iVar6), iVar4 != 0)) {
            iVar4 = FUN_0caaf2b4(0x2cd05abc);
            if (iVar4 != 0) {
              FUN_0c1e805c(0x2cd05ba0);
            }
            uStack_1c = (undefined1 *)CONCAT13(8,(undefined3)uStack_1c);
            FUN_0caaa9d0(*(undefined2 *)(iVar1 + 0xe),uVar3,3,(int)&uStack_1c + 3,0);
            return;
          }
          FUN_0caab584(iVar6,0x21);
        }
        else if ((uVar3 == 0x11) && (*(int *)(iVar1 + 0x4c) == 0x100)) {
          iVar4 = FUN_0caab5d8();
          if ((iVar4 == 0x20) && (iVar4 = FUN_0caab688(iVar6), iVar4 != 0)) {
            FUN_0caab6bc(iVar6);
          }
          if ((*(ushort *)(iVar1 + 0x10) & 0xf0) == 0x10) {
            uVar2 = 0x12;
          }
          else if (cRam200cebe2 == '\x01') {
            uVar2 = 0x12;
          }
          else {
            uVar2 = 0x11;
          }
          FUN_0caab584(iVar6,uVar2);
        }
        iVar4 = FUN_0caab5c0(iVar6);
        iVar5 = FUN_0caab5d8();
        if (iVar5 == 0x10) {
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) {
            if (iVar4 == 0x11) {
              FUN_0cab4fb4(iVar6);
              iVar5 = *(int *)(iVar1 + 0x3c);
            }
            else if ((iVar4 == 0x12) && (*(int *)(iVar1 + 0x4c) == 0x100)) {
              FUN_0cab6624(iVar6);
              iVar5 = *(int *)(iVar1 + 0x3c);
            }
          }
        }
        else {
          iVar5 = *(int *)(iVar1 + 0x40);
          if ((iVar5 == 0) && (*(int *)(iVar1 + 0x4c) == 0x100)) {
            FUN_0caac514(iVar6);
            iVar5 = *(int *)(iVar1 + 0x40);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0caaab24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar5 + 8))(iVar6,param_2 + 8,uVar3);
        return;
      }
    }
    else {
      iVar1 = FUN_0caaf2b4(0x2cd05abc);
      if (iVar1 != 0) {
        uVar2 = 0x2cd05b80;
        goto code_r0x0c1e805c;
      }
    }
  }
  return;
}


