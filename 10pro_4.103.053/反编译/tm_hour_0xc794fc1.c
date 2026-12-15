// tm_hour @ 0xc794fc1  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tm_hour(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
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
  
  iVar2 = _DAT_0c794e4c;
  iVar7 = 0;
  if (param_1 != 0) {
    iVar7 = *(int *)(param_1 + 0xc);
  }
  uVar4 = (**(code **)(*(int *)(_DAT_0c794e4c + 0x1c) + 0xb4))(_DAT_0c794e38,_DAT_0c794e3c,0);
  uVar5 = func_0x0c1ff808(uVar4,_DAT_0c794e40);
  iVar6 = func_0x0c200264();
  if ((iVar6 != 0) && (iVar6 = func_0x0c200248(uVar5), iVar6 != 0)) {
    uVar5 = func_0x0c20010c();
    func_0x0c1ffa50(uVar5,_DAT_0c794e48,0);
    (**(code **)(*(int *)(iVar2 + 0x1c) + 0xb0))(_DAT_0c794e38,_DAT_0c794e3c,uVar5);
    func_0x0c1feff0(uVar5);
  }
  func_0x0c1feff0(uVar4);
  if ((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x1d4) << 0x1f))) {
    func_0x0c8a991c(_DAT_0c794e44);
  }
  else if (*(int *)(iVar7 + 0x1d0) != 0) {
    func_0x0c597748();
  }
  pcVar11 = _DAT_0c76d788;
  func_0x0c8f7474(_DAT_0c76d778,0);
  pcVar9 = pcVar11 + 0x140;
  pcVar10 = pcVar11;
  do {
    iVar7 = func_0x0c773878(*pcVar10);
    if (iVar7 != 0) {
      iVar7 = *(int *)(pcVar10 + 4);
      goto LAB_0c76d610;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,8);
  iVar7 = 0;
LAB_0c76d610:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      cVar1 = pcVar10[1];
      goto LAB_0c76d63c;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,1);
  cVar1 = '\0';
LAB_0c76d63c:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      uVar12 = (undefined1)((*(ushort *)(pcVar10 + 0x18) & 0x3ff) >> 2);
      goto LAB_0c76d66c;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar9 != pcVar10);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,2);
  uVar12 = 0;
LAB_0c76d66c:
  pcVar10 = _DAT_0c76d788;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      uStack_48 = *(undefined8 *)(pcVar10 + 0x30);
      goto LAB_0c76d69a;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,3);
  uStack_48 = uRam0c76d770;
LAB_0c76d69a:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar12);
  if (iVar7 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c76d798,_DAT_0c76d780,_DAT_0c76d78c);
    return;
  }
  do {
    iVar2 = func_0x0c773878(*pcVar11);
    if (iVar2 != 0) {
      if (*pcVar11 == '\a') {
        func_0x0ca4ef40(4,0,_DAT_0c76d794,_DAT_0c76d780,_DAT_0c76d78c);
        return;
      }
      goto LAB_0c76d6d6;
    }
    pcVar11 = pcVar11 + 0x40;
  } while (pcVar9 != pcVar11);
  func_0x0ca4ef40(6,0,_DAT_0c76d784,_DAT_0c76d780,_DAT_0c76d77c,0);
LAB_0c76d6d6:
  iVar2 = func_0x0c773298();
  pcVar11 = _DAT_0c76d5b4;
  if (iVar2 != 0) {
    func_0x0ca4ef40(6,0,_DAT_0c76d790,_DAT_0c76d780,_DAT_0c76d78c);
    func_0x0c76c528(0xc,iVar7,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                    uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
    return;
  }
  pcVar9 = _DAT_0c76d5b4 + 0x140;
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar7 = func_0x0c773878(*pcVar10);
    if (iVar7 != 0) {
      iVar7 = *(int *)(pcVar10 + 4);
      goto LAB_0c76d45e;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,8);
  iVar7 = 0;
LAB_0c76d45e:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      cVar1 = pcVar10[1];
      goto LAB_0c76d48a;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,1);
  cVar1 = '\0';
LAB_0c76d48a:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      uVar12 = (undefined1)((*(ushort *)(pcVar10 + 0x18) & 0x3ff) >> 2);
      goto LAB_0c76d4ba;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar9 != pcVar10);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,2);
  uVar12 = 0;
LAB_0c76d4ba:
  pcVar10 = _DAT_0c76d5b4;
  do {
    iVar2 = func_0x0c773878(*pcVar10);
    if (iVar2 != 0) {
      uVar13 = *(undefined8 *)(pcVar10 + 0x30);
      goto LAB_0c76d4e8;
    }
    pcVar10 = pcVar10 + 0x40;
  } while (pcVar10 != pcVar9);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,3);
  uVar13 = uRam0c76d5a0;
LAB_0c76d4e8:
  func_0x0c596e18(&uStack_50,0,0x28);
  uStack_50 = CONCAT31(uStack_50._1_3_,uVar12);
  uStack_48 = uVar13;
  if (iVar7 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c76d5c0,_DAT_0c76d5ac,_DAT_0c76d5b8);
    return;
  }
  do {
    iVar2 = func_0x0c773878(*pcVar11);
    if (iVar2 != 0) {
      if (*pcVar11 == '\x02') {
        func_0x0ca4ef40(4,0,_DAT_0c76d5bc,_DAT_0c76d5ac,_DAT_0c76d5b8);
        return;
      }
      goto LAB_0c76d524;
    }
    pcVar11 = pcVar11 + 0x40;
  } while (pcVar9 != pcVar11);
  func_0x0ca4ef40(6,0,_DAT_0c76d5b0,_DAT_0c76d5ac,_DAT_0c76d5a8,0);
LAB_0c76d524:
  func_0x0c76c528(3,iVar7,uStack_50,uStack_4c,(undefined4)uStack_48,uStack_48._4_4_,uStack_40,
                  uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
  if (cVar1 == '\x02') {
    return;
  }
  if (iVar7 == 0x32b) {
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
  iVar7 = *_DAT_0c76a974;
  if ((iVar7 != 0) && (*(uint *)(iVar7 + 4) != 0)) {
    uVar8 = 0;
    do {
      iVar6 = iVar7 + 8 + uVar8 * 8;
      iVar2 = uVar8 * 8;
      uVar8 = uVar8 + 1 & 0xff;
      if (uVar3 == ((uint)*(byte *)(iVar6 + 1) << 8 | (uint)*(byte *)(iVar7 + 8 + iVar2) << 0x10 |
                   (uint)*(byte *)(iVar6 + 2))) {
        iVar7 = *(int *)(iVar6 + 4);
        if (iVar7 != 0) {
          iVar6 = func_0x0c5975d8(iVar7);
          iVar2 = (int)register0x00000054 + (-0x28 - (iVar6 + 8U & 0xfffffff8));
          func_0x0c596e18(iVar2,0,iVar6 + 1);
          func_0x0ca46ac0(iVar2,iVar6 + 1,iVar7);
          func_0x0c793d9c(_DAT_0c76a978,_DAT_0c76a978,iVar2,0);
          return;
        }
        break;
      }
    } while (uVar8 < *(uint *)(iVar7 + 4));
  }
  uStack_30 = _DAT_0c76a97c;
  uStack_2c = uVar3;
  func_0x0ca4ef40(3,0,_DAT_0c76a984,_DAT_0c76a980);
  return;
}


