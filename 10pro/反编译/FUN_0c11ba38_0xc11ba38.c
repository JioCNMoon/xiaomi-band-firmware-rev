// FUN_0c11ba38 @ 0xc11ba38  (thumb)

undefined4 FUN_0c11ba38(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((int)(uRam200c8568 << 0x17) < 0) {
    FUN_0c130d20(6,0x2cb2837c);
  }
  if (param_1 == 0) {
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
    FUN_0c130d20(6,0x2cb2839c);
    return 0;
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd94) = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x18) + 1;
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xf4) = 1;
    *(undefined4 *)(param_1 + 0xfc) = 1;
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar5 == 0) {
    uVar1 = *(uint *)(param_1 + 8);
    if (iVar3 != 0) {
      if ((0x3ff < uVar1) && (1 < *(uint *)(param_1 + 0xc))) {
LAB_0c11ba9c:
        uVar1 = *(uint *)(param_1 + 0x1c);
        if (1 < uVar1) goto LAB_0c11baa2;
        goto LAB_0c11bab4;
      }
      if (uRam200c8568 < 0x10000000) {
        return 0;
      }
LAB_0c11bac0:
      uVar4 = 0x2cb6f500;
      goto LAB_0c11baf0;
    }
    if (uVar1 < 0x200) goto LAB_0c11bae4;
    if (1 < *(uint *)(param_1 + 0xc)) goto LAB_0c11ba9c;
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
  }
  else if (iVar3 == 0) {
LAB_0c11bae4:
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 8);
  }
  else {
    if ((*(uint *)(param_1 + 0xc) < 2) || (uVar1 = *(uint *)(param_1 + 0x1c), uVar1 < 2)) {
      if (uRam200c8568 < 0x10000000) {
        return 0;
      }
      uVar1 = *(uint *)(param_1 + 8);
      goto LAB_0c11bac0;
    }
LAB_0c11baa2:
    if ((*(int *)(param_1 + 0xf4) != 0) &&
       (*(int *)(param_1 + 0xf4) + uVar1 + 2 < *(uint *)(param_1 + 0xf8))) {
      iVar2 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        iVar2 = iVar2 + -0x10;
      }
      *(int *)(param_1 + 0xc0) = iVar2;
      if ((((*(int *)(param_1 + 0x84) != 0) && (*(int *)(param_1 + 0x80) != 0)) &&
          (*(int *)(param_1 + 0x88) != 0)) &&
         ((iVar3 == 0 || ((*(int *)(param_1 + 0x8c) != 0 && (*(int *)(param_1 + 0x90) != 0)))))) {
        FUN_0c11db10(param_1);
        FUN_0c11df04(param_1);
        if ((*(int *)(param_1 + 0x9c) != 0) &&
           (((*(int *)(param_1 + 0xa0) != 0 && (*(int *)(param_1 + 0xa4) != 0)) &&
            (*(int *)(param_1 + 0xa8) != 0)))) {
          func_0x0c4c8980(param_1 + 0xddc,0,0x30);
          iVar3 = param_1;
          do {
            *(undefined4 *)(iVar3 + 0xde0) = 0;
            iVar5 = get_softbus_features(*(undefined4 *)(param_1 + 8));
            iVar2 = iVar3 + 8;
            *(int *)(iVar3 + 0xddc) = iVar5;
            if (iVar5 == 0) {
              return 0;
            }
            iVar3 = iVar2;
          } while (param_1 + 0x30 != iVar2);
          iVar3 = FUN_0c11ca64(param_1);
          if (iVar3 != 1) {
            if (uRam200c8568 < 0x10000000) {
              return 0;
            }
            FUN_0c130d20(6,0x2cb28438);
            return 0;
          }
          *(undefined4 *)(param_1 + 0xbc) = 1;
          return 1;
        }
      }
      if (uRam200c8568 < 0x10000000) {
        return 0;
      }
      FUN_0c130d20(6,0x2cb2840c);
      return 0;
    }
LAB_0c11bab4:
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 8);
    if (iVar3 != 0) goto LAB_0c11bac0;
  }
  uVar4 = 0x2cb31d9c;
LAB_0c11baf0:
  FUN_0c130d20(6,0x2cb283bc,uVar1,uVar4,iVar5);
  return 0;
}


