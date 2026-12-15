// transit_card_hainan @ 0xc6f3f0d  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f1d9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f4082: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f1d9e) */
/* WARNING: Removing unreachable block (ram,0x0c6f1dc8) */
/* WARNING: Removing unreachable block (ram,0x0c6f4086) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_hainan(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  uint uVar10;
  
  if ((1 < *(ushort *)(param_1 + 8) - 0xd) && (*(ushort *)(param_1 + 8) != 9)) {
    return;
  }
  iVar5 = func_0x0c597408(param_1);
  piVar2 = _DAT_0c6f417c;
  if (iVar5 == 0) {
    return;
  }
  iVar7 = *_DAT_0c6f417c;
  if (iVar7 == 0) {
    return;
  }
  uVar10 = *(uint *)(iVar5 + 0x20);
  uVar6 = *_DAT_0c6f4180;
  *_DAT_0c6f4180 = uVar10;
  if ((int)uVar10 < -0x1e0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0xe) {
    if (uVar10 < 0xfffffe21) {
      return;
    }
    if ((int)(uVar10 - uVar6) < 0) {
      iVar5 = *(int *)(iVar7 + 0x30);
      if (iVar5 == 0) {
        return;
      }
      if (*(char *)(iVar7 + 0x38) == '\x04') {
        return;
      }
      uVar8 = 4;
      iVar3 = _DAT_0c6f41c0;
    }
    else {
      if (uVar10 == uVar6) {
        return;
      }
      iVar5 = *(int *)(iVar7 + 0x30);
      if (iVar5 == 0) {
        return;
      }
      if (*(char *)(iVar7 + 0x38) == '\b') {
        return;
      }
      uVar8 = 8;
      iVar3 = _DAT_0c6f4184;
    }
    *(undefined1 *)(iVar7 + 0x38) = uVar8;
    goto SUB_0c5963e8;
  }
  if (sVar1 == 0xd) {
    if (uVar10 != 0) {
      if (uVar10 != 0xfffffe20) {
        return;
      }
      func_0x0ca4ef40(6,0,_DAT_0c6f4190,_DAT_0c6f418c);
      piVar9 = (int *)*piVar2;
      if ((piVar9 != (int *)0x0) && (iVar5 = *piVar9, iVar5 != 0)) {
        (**(code **)(iVar5 + 0x44))(iVar5,0);
        piVar9 = (int *)*piVar2;
      }
      if ((char)piVar9[9] != '\0') {
        *(undefined1 *)(piVar9 + 9) = 0;
        uVar4 = func_0x0c596ed8(_DAT_0c6f41d0,1);
        func_0x0c597040(uVar4,1);
      }
      if (*_DAT_0c6f4194 != '\0') {
        *_DAT_0c6f4194 = '\0';
        func_0x0c90efc4(2);
      }
      func_0x0c595ea0(*(undefined4 *)(*piVar2 + 0x14));
      func_0x0c390d64(_DAT_0c6f4198,0);
      iVar5 = *piVar2;
      if (*(int *)(iVar5 + 0x3c) != 0) {
        func_0x0ca4ef40(6,0,_DAT_0c6f41a0,_DAT_0c6f418c);
        func_0x0c597748(*(undefined4 *)(*piVar2 + 0x3c));
        iVar5 = *piVar2;
        *(undefined4 *)(iVar5 + 0x3c) = 0;
      }
      if (*(char *)(iVar5 + 0x26) == '\0') {
        return;
      }
      *(undefined1 *)(iVar5 + 0x26) = 0;
      if (*(int *)(iVar5 + 0x28) != 0) {
        func_0x0c595ea0();
        iVar5 = *piVar2;
        if (iVar5 == 0) {
          func_0x0ca4ef40(6,0,_DAT_0c6f41d4,_DAT_0c6f418c);
          return;
        }
      }
      if (*(int *)(iVar5 + 0x10) == 0) {
        return;
      }
      func_0x0c6ff29c();
      func_0x0ca4ef40(6,0,_DAT_0c6f41a8,_DAT_0c6f418c);
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c6f41b0,_DAT_0c6f418c);
    iVar7 = *piVar2;
    iVar5 = *(int *)(iVar7 + 0x30);
    if ((iVar5 == 0) || (*(char *)(iVar7 + 0x38) == '\0')) {
      if (*(char *)(iVar7 + 0x26) == '\0') {
        if (*(int *)(iVar7 + 0x28) != 0) {
          func_0x0c595ea0();
        }
      }
      else {
        func_0x0c596470();
        func_0x0c596148(*(undefined4 *)(*piVar2 + 0x28));
      }
      func_0x0c390d64(_DAT_0c6f41b8,0);
      func_0x0c390d64(_DAT_0c6f41bc,0);
      func_0x0c596470(*(undefined4 *)(*piVar2 + 0x14));
      func_0x0c596148(*(undefined4 *)(*piVar2 + 0x14));
      if (*(int *)(*piVar2 + 0x3c) != 0) {
        func_0x0ca4ef40(6,0,_DAT_0c6f41a0,_DAT_0c6f418c);
        func_0x0c597748(*(undefined4 *)(*piVar2 + 0x3c));
        *(undefined4 *)(*piVar2 + 0x3c) = 0;
      }
      *_DAT_0c6f4194 = '\x01';
      return;
    }
    *(undefined1 *)(iVar7 + 0x38) = 0;
    iVar3 = _DAT_0c6f41b4;
    goto SUB_0c5963e8;
  }
  if (sVar1 != 9) {
    return;
  }
  if (uVar10 == 0xfffffe20) {
    func_0x0ca4ef40(6,0,_DAT_0c6f41c4,_DAT_0c6f418c);
    piVar9 = (int *)*piVar2;
    if (piVar9 == (int *)0x0) {
LAB_0c6f4178:
      piVar9 = (int *)0x0;
    }
    else {
      iVar5 = *piVar9;
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 0x44))(iVar5,1);
        piVar9 = (int *)*piVar2;
        if (piVar9 == (int *)0x0) goto LAB_0c6f4178;
      }
      if (piVar9[4] != 0) {
        func_0x0c6ff31c();
        uVar4 = _DAT_0c6f41cc;
        goto LAB_0c6f4044;
      }
    }
  }
  else {
    if (uVar10 != 0) {
      return;
    }
    uVar4 = _DAT_0c6f41ac;
LAB_0c6f4044:
    func_0x0ca4ef40(6,0,uVar4,_DAT_0c6f418c);
    piVar9 = (int *)*piVar2;
  }
  piVar2 = _DAT_0c6f1e44;
  if (piVar9[0xf] != 0) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c6f1e4c,_DAT_0c6f1e48);
  if (*(int *)(*piVar2 + 0x18) != 0) {
    func_0x0c596cf0(*(int *)(*piVar2 + 0x18),1);
  }
  iVar5 = func_0x0c6b54e4();
  if (iVar5 == 0) {
    func_0x0c6b54e4();
  }
  else {
    iVar3 = func_0x0c907a78();
    if (iVar3 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c6f1e5c,_DAT_0c6f1e48);
      func_0x0c6b54e4();
    }
    else {
      iVar5 = func_0x0c88eb94(iVar5,0xf,iVar3);
      if (iVar5 == 1) {
        iVar5 = func_0x0c6b54e4();
        if (iVar5 != 0) {
          iVar7 = *piVar2;
          uVar4 = func_0x0c5965a8();
          iVar5 = *piVar2;
          *(undefined4 *)(iVar7 + 0x3c) = uVar4;
          iVar5 = *(int *)(iVar5 + 0x3c);
SUB_0c5963e8:
                    /* WARNING: Could not recover jumptable at 0x0c5963e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*_DAT_0c5963ec)(iVar5,iVar3);
          return;
        }
        func_0x0ca4ef40(6,0,_DAT_0c6f1e54,_DAT_0c6f1e48);
        func_0x0c595e08(iVar3);
        func_0x0c907b98(iVar3);
        iVar5 = *(int *)(*piVar2 + 0x18);
        goto joined_r0x0c6f1dd2;
      }
      func_0x0c907b98(iVar3);
      func_0x0c6b54e4();
    }
  }
  func_0x0ca4ef40(6,0,_DAT_0c6f1e54,_DAT_0c6f1e48);
  iVar5 = *(int *)(*piVar2 + 0x18);
joined_r0x0c6f1dd2:
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(iVar5,1);
  return;
}


