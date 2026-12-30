// FUN_0c3c6048 @ 0xc3c6048  (thumb)

void FUN_0c3c6048(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint auStack_f0 [52];
  
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    if (((*(short *)(param_1 + 0xb0) == 3) && (*(int *)(param_2 + 0x20) != 0)) &&
       (*(int *)(param_2 + 0x24) != 0)) {
      func_0x0c4c8980(auStack_f0,0,0xcc);
      iVar2 = FUN_0c110a98(0x2cb7bc5c,0x401);
      if (iVar2 < 0) {
        func_0x0c4c8980(auStack_f0,0,0xcc);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar6 = *puVar4;
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar1 = FUN_0c1306fc(*puVar4);
        FUN_0c130d20(3,0x2cb7bcd8,0x2cb7bbbc,0x2cb7bc8c,uVar6,uVar1);
      }
      else {
        iVar3 = FUN_0c11129c(iVar2,auStack_f0);
        if (iVar3 != 0xcc) {
          func_0x0c4c8980(auStack_f0,0,0xcc);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar6 = *puVar4;
          puVar4 = (undefined4 *)FUN_0c1245bc();
          uVar1 = FUN_0c1306fc(*puVar4);
          FUN_0c130d20(3,0x2cb7bcf0,0x2cb7bbbc,0x2cb7bc8c,uVar6,uVar1);
        }
        FUN_0c0f9e48(iVar2);
        FUN_0c130d20(6,0x2cb7bd08,0x2cb7bbbc,0x2cb7bc8c);
        FUN_0c130d20(6,0x2cb7bd1c,0x2cb7bbbc,auStack_f0[0] & 0xff);
        if ((auStack_f0[0] & 0xff) != 0) {
          iVar2 = 0;
          puVar7 = auStack_f0;
          do {
            puVar7 = puVar7 + 1;
            FUN_0c67ddfc(*puVar7);
            FUN_0c130d20(6,0x2cb7bd38,0x2cb7bbbc);
            iVar2 = iVar2 + 1;
          } while ((int)(iVar2 + (auStack_f0[0] & 0xff) * -5) < 0 !=
                   SBORROW4(iVar2,(auStack_f0[0] & 0xff) * 5));
        }
      }
      uVar6 = *(undefined4 *)(param_2 + 0x24);
      FUN_0c67ddfc((float)*(uint *)(param_2 + 0x20));
      uVar1 = extraout_r1;
      FUN_0c130d20(6,0x2cb7c240,0x2cb7bbbc);
      iVar2 = FUN_0c6aa81c((float)*(uint *)(param_2 + 0x20),*(undefined4 *)(param_1 + 0xb8),
                           auStack_f0,*(undefined4 *)(param_2 + 0x24),
                           *(undefined4 *)(param_1 + 0xb4),0,&UNK_0c483fad,uVar1,uVar6);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cb7c280,0x2cb7bbbc,0);
      }
      else {
        FUN_0c130d20(3,0x2cb7c26c,0x2cb7bbbc,iVar2);
      }
    }
    if (*(char *)(param_1 + 0x58) == '\x04') {
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x148);
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x14c);
      *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_1 + 0x154);
      *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_1 + 0x15c);
      *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x160);
      *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x164);
      *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x168);
      *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_1 + 0x16c);
      *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x170);
      *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_1 + 0x174);
      *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_1 + 0x17c);
      *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_1 + 0x180);
      *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x184);
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1f8));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 500));
      FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1ec));
      FUN_0c130d20(6,0x2cb7c298,0x2cb7bbbc);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c6a9610(*(int *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0xb0),4);
      FUN_0c6a9a9c(*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(char *)(param_1 + 0x106) != '\0') {
      FUN_0c360e74(param_1,0x2ccf2e3c,1,0);
    }
    FUN_0c130d20(6,0x2cb7bf78,0x2cb7bbbc,*(undefined1 *)(param_2 + 0x18));
    if ((*(char *)(param_2 + 0x18) != '\a') && (*(int *)(param_1 + 0x24) != 0)) {
      FUN_0c6aee7c(*(int *)(param_1 + 0x24),0);
      FUN_0c6aef38(*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0xb0);
    if (uVar5 < 0x16) {
      if ((uVar5 == 0) || (-1 < (int)((0x208476U >> (uVar5 & 0xff)) << 0x1f)))
      goto code_r0x0c3c60f2;
code_r0x0c3c6332:
      *(undefined1 *)(param_1 + 0x104) = 1;
code_r0x0c3c6338:
      uVar1 = FUN_0c36f2f0(uVar5);
      FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar1,0x818);
      FUN_0c360e74(param_1,0x2cd464cc,0,uVar1);
      if (*(int *)(param_1 + 0x50) == 0) {
        uVar5 = (uint)*(ushort *)(param_1 + 0xb0);
      }
      else {
        hh_mode_state(param_1);
        uVar5 = (uint)*(ushort *)(param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined1 *)(param_1 + 0x59) = 0;
      }
    }
    else {
      if ((uVar5 == 0xd0) || (uVar5 - 0x2c4 < 3)) goto code_r0x0c3c6332;
code_r0x0c3c60f2:
      if (*(char *)(param_1 + 0x104) != '\0') goto code_r0x0c3c6338;
    }
    FUN_0c130d20(7,0x2cb7c2b8,0x2cb7bbbc,uVar5);
    break;
  case 3:
    func_0x0c4c8980(param_1 + 0xec,0,0x20);
    auStack_f0[0] = 0;
    auStack_f0[1] = 0;
    auStack_f0[2] = 0;
    auStack_f0[3] = 0;
    FUN_0c141fe0(1,auStack_f0);
    *(uint *)(param_1 + 0xf0) = auStack_f0[0];
    FUN_0c3c4a34(param_1);
    Event(param_1,param_2);
    if ((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x24) != 0)) {
      if (*(char *)(param_1 + 0x104) != '\0') {
        uVar1 = FUN_0c36f2f0(*(undefined2 *)(param_1 + 0xb0));
        FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar1,0x78a);
        store_demo(param_1,0x2cd464cc,0,0,uVar1);
        *(undefined1 *)(param_1 + 0x59) = 1;
        if (*(int *)(param_1 + 0x50) == 0) {
          uVar1 = FUN_0c360f10(param_1,2,300000,0,300000,0,0,2);
          *(undefined4 *)(param_1 + 0x50) = uVar1;
        }
      }
      if (*(char *)(param_1 + 0x106) != '\0') {
        store_demo(param_1,0x2ccf2e3c,1,0,0);
      }
      iVar2 = FUN_0c39d68c();
      FUN_0c130d20(7,0x2cb7c1bc,0x2cb7bbbc,*(undefined2 *)(iVar2 + 4));
      return;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0c6a9610(*(int *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0xb0),4);
      FUN_0c6a9a9c(*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
      if ((*(char *)(param_1 + 0x104) != '\0') && (*(int *)(param_1 + 0x50) != 0)) {
        hr_mode_state(param_1);
      }
      if (*(char *)(param_1 + 0x106) != '\0') {
        FUN_0c360e74(param_1,0x2ccf2e3c,1,0);
      }
      iVar2 = FUN_0c39d68c();
      FUN_0c130d20(7,0x2cb7c1e8,0x2cb7bbbc,*(undefined2 *)(iVar2 + 4));
    }
    break;
  case 6:
    func_0x0c4c8980(param_1 + 0xec,0,0x20);
    FUN_0c3c4a34(param_1);
    if (*(int *)(param_1 + 0x20) != 0) {
      if (*(char *)(param_1 + 0x104) != '\0') {
        if ((*(char *)(param_1 + 0x59) == '\0') || (*(int *)(param_1 + 0x50) == 0)) {
          uVar1 = FUN_0c36f2f0(*(undefined2 *)(param_1 + 0xb0));
          FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar1,0x7c3);
          store_demo(param_1,0x2cd464cc,0,0,uVar1);
          *(undefined1 *)(param_1 + 0x59) = 1;
        }
        else {
          state_off(param_1);
        }
      }
      if (*(char *)(param_1 + 0x106) != '\0') {
        store_demo(param_1,0x2ccf2e3c,1,0,0);
      }
      auStack_f0[0] = 0;
      auStack_f0[1] = 0;
      auStack_f0[2] = 0;
      auStack_f0[3] = 0;
      FUN_0c141fe0(1,auStack_f0);
      *(uint *)(param_1 + 0xcc) = auStack_f0[0];
      iVar2 = FUN_0c39d68c();
      FUN_0c130d20(7,0x2cb7c214,0x2cb7bbbc,*(undefined2 *)(iVar2 + 4));
      return;
    }
    break;
  case 0x10:
    if (((*(int *)(param_1 + 0x20) != 0) && (iVar2 = FUN_0c39d68c(), *(char *)(iVar2 + 6) == '\x01')
        ) && (((iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 1 ||
               ((((iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 2 ||
                  (iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 4)) ||
                 (iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 5)) ||
                ((iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 0xf ||
                 (iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 6)))))) ||
              (iVar2 = FUN_0c39d68c(), *(short *)(iVar2 + 4) == 0xd0)))) {
      uVar1 = FUN_0c36f2f0(*(undefined2 *)(param_1 + 0xb0));
      FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar1,0x836);
      store_demo(param_1,0x2cd464cc,0,0,uVar1);
      *(undefined1 *)(param_1 + 0x104) = 1;
      auStack_f0[0] = 0;
      auStack_f0[1] = 0;
      auStack_f0[2] = 0;
      auStack_f0[3] = 0;
      FUN_0c141fe0(1,auStack_f0);
      *(uint *)(param_1 + 0xcc) = auStack_f0[0];
      FUN_0c130d20(6,0x2cb7c2e0,0x2cb7bbbc);
    }
    break;
  case 0x11:
    uVar1 = FUN_0c36f2f0(*(undefined2 *)(param_1 + 0xb0));
    FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar1,0x842);
    FUN_0c360e74(param_1,0x2cd464cc,0,uVar1);
    *(undefined1 *)(param_1 + 0x104) = 0;
    FUN_0c130d20(6,0x2cb7c2f0,0x2cb7bbbc);
    return;
  }
  return;
}


