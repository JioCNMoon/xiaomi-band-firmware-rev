/* car_fatigue_guidance @ 0xc427b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int car_fatigue_guidance(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int unaff_r4;
  uint uVar8;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar9;
  undefined4 in_cr2;
  
  uVar3 = uRam0c427c18;
  uVar7 = uRam0c427c14;
  coprocessor_load(0,in_cr2,param_1 + -0x40);
  uVar8 = unaff_r4 + 5;
  uVar1 = (undefined2)(param_1 + -0x40);
  if (0xb9 < (int)uVar8) {
    *(undefined2 *)((uVar8 ^ (uint)unaff_r5) + 0x3a) = uVar1;
    if (param_2 != (undefined4 *)0x0) {
      iVar5 = func_0x0c42362c(*param_2);
      return iVar5 + 2;
    }
    func_0x0c130d74(3,uRam0c427bb0,uRam0c427bac,uRam0c427ba8,uRam0c427ba4);
    return 0;
  }
  if ((int)uVar8 < 0xbe) {
    *unaff_r5 = uVar8;
    iVar5 = func_0x0c130d74(6,uVar3,uVar7,0xc427d38);
    return iVar5;
  }
  *(undefined2 *)((uVar8 ^ (uint)unaff_r5) + 0x3a) = uVar1;
  piVar2 = piRam0c427b5c;
  if ((uVar8 ^ (uint)unaff_r5) != 0xb8) {
    if (*piRam0c427b58 == 0) {
      uVar7 = 0x2cb936dc;
    }
    else {
      uVar7 = uRam0c427b64;
      if (*piRam0c427b5c != 0) {
        *_car_fatigue_guidance = 1;
        func_0x0c9a0ce0();
        iVar4 = func_0x0c9a38f4(*piVar2);
        iVar5 = iVar4;
        if (0 < iVar4) {
          iVar6 = 0;
          do {
            iVar5 = func_0x0c9a3968(*piVar2,iVar6);
            iVar6 = iVar6 + 1;
            *(undefined4 *)(iVar5 + 0xc) = 0;
          } while (iVar4 != iVar6);
        }
        return iVar5;
      }
    }
    iVar5 = func_0x0c130d74(3,0x2cb88760,0x2cb9406c,0x2cd1ddbc,uVar7);
    return iVar5;
  }
  func_0x0c12a910();
  func_0x0c125c8c(uRam0c427aa4);
  func_0x0c12a910();
  iVar5 = func_0x0c4c8604(unaff_r7 + 0x108);
  func_0x0c12a910(iVar5 + unaff_r7 + 0x108,0x80 - iVar5,uRam0c427aac);
  func_0x0c142034(0);
  uVar9 = *unaff_r8;
  uVar8 = unaff_r8[1];
  func_0x0c423600(uVar9,uVar8);
  func_0x0c423600(uRam000000c4,0,unaff_r7 + 0x58);
  func_0x0c423600(uRam000000c8,0,unaff_r7 + 0x84);
  if ((((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0xe8)) &&
       (*(int *)(unaff_r7 + 0x68) == *(int *)(unaff_r7 + 0xec))) &&
      (*(int *)(unaff_r7 + 0x6c) == *(int *)(unaff_r7 + 0xf0))) ||
     ((int)(uint)(uRam000000c4 < uVar9) <= (int)-uVar8)) {
    if ((int)(uint)(uVar9 < uRam000000c4) <= (int)uVar8) goto code_r0x0c4274ca;
    *(undefined2 *)(unaff_r7 + 0xc) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0xe) = 0x27;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),0);
code_r0x0c427854:
    if (cRam000000cc == '\0') {
      if (unaff_r5 == (uint *)0x0) goto code_r0x0c4275a2;
    }
    else {
      if (unaff_r5 == (uint *)0x0) {
code_r0x0c42785e:
        *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
        *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
        func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x20),0);
        goto code_r0x0c4275a2;
      }
code_r0x0c4274ea:
      *(undefined2 *)(unaff_r7 + 0x28) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x28),0);
    }
  }
  else {
    if ((((*(int *)(unaff_r7 + 0xe8) != *(int *)(unaff_r7 + 0x90)) ||
         (*(int *)(unaff_r7 + 0x94) != *(int *)(unaff_r7 + 0xec))) ||
        (*(int *)(unaff_r7 + 0x98) != *(int *)(unaff_r7 + 0xf0))) &&
       ((int)uVar8 < (int)(uint)(uVar9 < uRam000000c8))) {
      *(undefined2 *)(unaff_r7 + 8) = 0x9999;
      *(undefined1 *)(unaff_r7 + 10) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 8),0);
      goto code_r0x0c427854;
    }
code_r0x0c4274ca:
    if ((int)(uint)(uRam000000c8 < uVar9) <= (int)-uVar8) {
      if (unaff_r5 != (uint *)0x0) goto code_r0x0c4274da;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x14) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x14));
joined_r0x0c42789c:
      if (cRam000000cc == '\0') goto code_r0x0c4275a2;
      goto code_r0x0c42785e;
    }
    if (unaff_r5 == (uint *)0x0) {
      *(undefined1 *)(unaff_r7 + 0x12) = 0x4e;
      *(undefined2 *)(unaff_r7 + 0x10) = 0x4e4e;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*(undefined4 *)(unaff_r7 + 0x10));
      goto joined_r0x0c42789c;
    }
code_r0x0c4274da:
    func_0x0c130d74(3,uRam0c427754,uRam0c427750,uRam0c42774c);
    if (cRam000000cc != '\0') goto code_r0x0c4274ea;
  }
  *(undefined2 *)unaff_r9 = 0x7af7;
  *(undefined1 *)((int)unaff_r9 + 2) = 0x27;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r6 + 0x38),*unaff_r9,0);
code_r0x0c4275a2:
  iVar5 = func_0x0c4c94e4(*(undefined4 *)(unaff_r6 + 0x38),unaff_r7 + 0x108);
  return iVar5;
}

