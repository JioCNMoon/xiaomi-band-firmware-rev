// rule_id @ 0xc7c39b1  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */
/* WARNING: Removing unreachable block (ram,0x0c794fc8) */
/* WARNING: Removing unreachable block (ram,0x0c794ddc) */
/* WARNING: Removing unreachable block (ram,0x0c794de4) */
/* WARNING: Removing unreachable block (ram,0x0c794dea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rule_id(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 uVar12;
  undefined8 uVar13;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_3 + 0x18) + -1;
  if (iVar9 != 0) {
    uVar6 = func_0x0ca41990(*_DAT_0c7c3a04,_DAT_0c7c3a04[1],iVar9);
    func_0x0c5973b8(param_3,uVar6,iVar9);
    *(int *)(param_3 + 0x18) = iVar9;
    return;
  }
  func_0x0c5964a8(param_3,_DAT_0c7c3a08);
  func_0x0c795910(0,0);
  func_0x0c8edbd8(param_1,param_2);
  iVar9 = _DAT_0c794e4c;
  uVar6 = (**(code **)(*(int *)(_DAT_0c794e4c + 0x1c) + 0xb4))(_DAT_0c794e38,_DAT_0c794e3c,0);
  uVar4 = func_0x0c1ff808(uVar6,_DAT_0c794e40);
  iVar5 = func_0x0c200264();
  if ((iVar5 != 0) && (iVar5 = func_0x0c200248(uVar4), iVar5 != 0)) {
    uVar4 = func_0x0c20010c();
    func_0x0c1ffa50(uVar4,_DAT_0c794e48,0);
    (**(code **)(*(int *)(iVar9 + 0x1c) + 0xb0))(_DAT_0c794e38,_DAT_0c794e3c,uVar4);
    func_0x0c1feff0(uVar4);
  }
  func_0x0c1feff0(uVar6);
  func_0x0c8a991c(_DAT_0c794e44);
  pcVar11 = _DAT_0c76d788;
  func_0x0c8f7474(_DAT_0c76d778,0);
  pcVar8 = pcVar11 + 0x140;
  pcVar10 = pcVar11;
  do {
    iVar9 = func_0x0c773878(*pcVar10);
    if (iVar9 != 0) {
      iVar9 = *(int *)(pcVar10 + 4);
      goto LAB_0c76d610;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,8);
  iVar9 = 0;
LAB_0c76d610:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      cVar1 = pcVar10[1];
      goto LAB_0c76d63c;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,1);
  cVar1 = '\0';
LAB_0c76d63c:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      uVar12 = (undefined1)((*(ushort *)(pcVar10 + 0x18) & 0x3ff) >> 2);
      goto LAB_0c76d66c;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar8 != pcVar10);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,2);
  uVar12 = 0;
LAB_0c76d66c:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      uStack_48 = *(undefined8 *)(pcVar10 + 0x30);
      goto LAB_0c76d69a;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,3);
  uStack_48 = uRam0c76d770;
LAB_0c76d69a:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar12);
  if (iVar9 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c76d798,_DAT_0c76d780,_DAT_0c76d78c);
    return;
  }
  do {
    iVar5 = func_0x0c773878(*pcVar11);
    if (iVar5 != 0) {
      if (*pcVar11 == '\a') {
        func_0x0ca4ef40(4,0,_DAT_0c76d794,_DAT_0c76d780,_DAT_0c76d78c);
        return;
      }
      goto LAB_0c76d6d6;
    }
    pcVar11 = pcVar11 + 0x40;
  } while (pcVar8 != pcVar11);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,0);
LAB_0c76d6d6:
  iVar5 = func_0x0c773298();
  pcVar11 = _DAT_0c76d5b4;
  if (iVar5 != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c76d790,_DAT_0c76d780,_DAT_0c76d78c);
    func_0x0c76c528(0xc,iVar9,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                    uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
    return;
  }
  pcVar8 = _DAT_0c76d5b4 + 0x140;
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar9 = func_0x0c773878(*pcVar10);
    if (iVar9 != 0) {
      iVar9 = *(int *)(pcVar10 + 4);
      goto LAB_0c76d45e;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,8);
  iVar9 = 0;
LAB_0c76d45e:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      cVar1 = pcVar10[1];
      goto LAB_0c76d48a;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,1);
  cVar1 = '\0';
LAB_0c76d48a:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      uVar12 = (undefined1)((*(ushort *)(pcVar10 + 0x18) & 0x3ff) >> 2);
      goto LAB_0c76d4ba;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar8 != pcVar10);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,2);
  uVar12 = 0;
LAB_0c76d4ba:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar5 = func_0x0c773878(*pcVar10);
    if (iVar5 != 0) {
      uVar13 = *(undefined8 *)(pcVar10 + 0x30);
      goto LAB_0c76d4e8;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar8);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,3);
  uVar13 = uRam0c76d5a0;
LAB_0c76d4e8:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar12);
  uStack_48 = uVar13;
  if (iVar9 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c76d5c0,_DAT_0c76d5ac,_DAT_0c76d5b8);
    return;
  }
  do {
    iVar5 = func_0x0c773878(*pcVar11);
    if (iVar5 != 0) {
      if (*pcVar11 == '\x02') {
        func_0x0ca4ef40(4,0,_DAT_0c76d5bc,_DAT_0c76d5ac,_DAT_0c76d5b8);
        return;
      }
      goto LAB_0c76d524;
    }
    pcVar11 = pcVar11 + 0x40;
  } while (pcVar8 != pcVar11);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,0);
LAB_0c76d524:
  func_0x0c76c528(3,iVar9,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                  uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
  if (cVar1 == '\x02') {
    return;
  }
  if (iVar9 == 0x32b) {
    return;
  }
  cVar1 = func_0x0c76ba24(2);
  if ((byte)(cVar1 - 1U) < 10) {
    func_0x0c76ba24(2);
  }
  else {
    func_0x0c76ba24(2);
  }
  uVar3 = func_0x0c76a8b0(1,3,1);
  func_0x0c79d984();
  iVar9 = *_DAT_0c76a974;
  if ((iVar9 != 0) && (*(uint *)(iVar9 + 4) != 0)) {
    uVar7 = 0;
    do {
      iVar2 = iVar9 + 8 + uVar7 * 8;
      iVar5 = uVar7 * 8;
      uVar7 = uVar7 + 1 & 0xff;
      if (uVar3 == ((uint)*(byte *)(iVar2 + 1) << 8 | (uint)*(byte *)(iVar9 + 8 + iVar5) << 0x10 |
                   (uint)*(byte *)(iVar2 + 2))) {
        iVar9 = *(int *)(iVar2 + 4);
        if (iVar9 != 0) {
          iVar2 = func_0x0c5975d8(iVar9);
          iVar5 = (int)register0x00000054 + (-0x28 - (iVar2 + 8U & 0xfffffff8));
          func_0x0c596e18(iVar5,0,iVar2 + 1);
          func_0x0ca46ac0(iVar5,iVar2 + 1,iVar9);
          func_0x0c793d9c(_DAT_0c76a978,_DAT_0c76a978,iVar5,0);
          return;
        }
        break;
      }
    } while (uVar7 < *(uint *)(iVar9 + 4));
  }
  uStack_30 = _DAT_0c76a97c;
  uStack_2c = uVar3;
  func_0x0ca4ef40(3,0,_DAT_0c76a984,_DAT_0c76a980);
  return;
}


