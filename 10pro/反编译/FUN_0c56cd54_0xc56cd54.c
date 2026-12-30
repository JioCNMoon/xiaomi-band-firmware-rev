// FUN_0c56cd54 @ 0xc56cd54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c56cae4) */
/* WARNING: Removing unreachable block (ram,0x0c56ccca) */
/* WARNING: Removing unreachable block (ram,0x0c56cb2a) */
/* WARNING: Removing unreachable block (ram,0x0c56ccba) */
/* WARNING: Removing unreachable block (ram,0x0c56cb72) */
/* WARNING: Removing unreachable block (ram,0x0c56cc2c) */
/* WARNING: Removing unreachable block (ram,0x0c56cb7a) */
/* WARNING: Removing unreachable block (ram,0x0c56cb80) */
/* WARNING: Removing unreachable block (ram,0x0c56ccaa) */
/* WARNING: Removing unreachable block (ram,0x0c56cb86) */
/* WARNING: Removing unreachable block (ram,0x0c56cd8c) */

void FUN_0c56cd54(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  int unaff_r7;
  int unaff_r9;
  
  if (unaff_r4 == 0xbd) {
    func_0x0c4c7fa0();
    FUN_0c130d20(6,0x2cbda8c0,0x2cbda5ec,0x2cd37c4c);
    func_0x0c4c9188();
    func_0x0c4c9188();
    iVar3 = FUN_0c3fb834();
    if (iVar3 != 0) {
      func_0x0c4c9188();
    }
    FUN_0c56b130(unaff_r7 + 0x10,*(undefined1 *)(unaff_r7 + 0xb));
    if (*(int *)(*(int *)(unaff_r7 + 4) + 4) == 0x1521) {
      func_0x0c4c9490();
      func_0x0c4c8d60(unaff_r5,*(undefined4 *)(unaff_r9 + (uint)*(byte *)(unaff_r7 + 0xb) * 4),
                      *(undefined4 *)(unaff_r7 + 0x10));
      uVar1 = *(undefined2 *)((uint)*(byte *)(unaff_r7 + 0xb) * 4 + 0x2cd37c7c);
      *(char *)(unaff_r7 + 0xe) =
           (char)((uint)*(undefined4 *)((uint)*(byte *)(unaff_r7 + 0xb) * 4 + 0x2cd37c7c) >> 0x10);
      *(undefined2 *)(unaff_r7 + 0xc) = uVar1;
      func_0x0c4c8a70(0xbd,*(undefined4 *)(unaff_r7 + 0xc),0);
      uVar4 = FUN_0c125c38(0x2cbda8dc);
      func_0x0c4c9490(0xbd,uVar4);
      return;
    }
    return;
  }
  iVar3 = func_0x0c4c8210(&stack0x00000120);
  if (iVar3 != 4) {
    return;
  }
  iVar3 = func_0x0c4c8ce8(param_2);
  iVar8 = *(int *)(iVar3 + 0x20);
  uVar4 = func_0x0c4c79e0(param_2);
  iVar5 = func_0x0c4c86e0(uVar4,0);
  if ((iVar5 != 0) && (iVar5 = func_0x0c4c86d8(iVar5,0x2cdb9e14), iVar5 != 0)) {
    iVar8 = 0;
  }
  uVar4 = func_0x0c4c7a90();
  func_0x0c4c7b50(uVar4,unaff_r7 + 4);
  iVar5 = func_0x0c4c8100(iVar3);
  iVar6 = func_0x0c4c79b0(iVar3);
  iVar7 = *(int *)(iVar3 + 0x20);
  *(int *)(unaff_r7 + 0xc) = *(int *)(iVar3 + 0x1c) + (iVar5 >> 1);
  *(int *)(unaff_r7 + 0x10) = iVar7 + (iVar6 >> 1);
  iVar3 = FUN_0c3fb834();
  pcVar2 = pcRam200eb6e4;
  if (iVar3 == 0) {
    iVar3 = *(int *)(unaff_r7 + 4);
    if (iVar3 < 0x15) goto LAB_0c56ce1c;
    iVar8 = *(int *)(unaff_r7 + 8) - iVar8;
    if (iVar8 < 0x87) {
      if (((iVar3 < 0xf1) || (iVar8 < 0x85)) || (0x131 < iVar3)) goto LAB_0c56ce1c;
    }
    else {
      if (iVar3 < 0xe4) {
        if (iVar8 < 0xc6) {
          func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
          *(undefined4 *)(unaff_r7 + 0x18) = 0x40001;
          *(undefined **)(unaff_r7 + 0x28) = &UNK_0ca46249;
          *(undefined **)(unaff_r7 + 0x34) = &UNK_0ca462d9;
          (*pcVar2)(unaff_r7 + 0x14);
          return;
        }
LAB_0c56ce1c:
        func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
        pcVar2 = pcRam200eb6e4;
        *(undefined2 *)(unaff_r7 + 0x1a) = 4;
        *(undefined **)(unaff_r7 + 0x28) = &UNK_0ca46249;
        *(undefined **)(unaff_r7 + 0x34) = &UNK_0ca462d9;
        (*pcVar2)(unaff_r7 + 0x14);
        (**(code **)(iRam200eb688 + 0x2c))
                  (0x100000,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10));
        return;
      }
      if (((iVar3 < 0xf1) || (0x131 < iVar3)) || (0xc3 < iVar8)) goto LAB_0c56ce1c;
    }
    func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
    *(undefined2 *)(unaff_r7 + 0x1a) = 4;
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0ca46249;
    *(undefined **)(unaff_r7 + 0x34) = &UNK_0ca462d9;
    (*pcVar2)(unaff_r7 + 0x14);
  }
  else {
    iVar3 = *(int *)(unaff_r7 + 4);
    if (iVar3 < 99) {
      if ((0x40 < iVar3 - 0x15U) || (0x3e < (*(int *)(unaff_r7 + 8) - iVar8) - 0x85U))
      goto LAB_0c56ce1c;
      func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
      *(undefined2 *)(unaff_r7 + 0x1a) = 4;
      *(undefined4 *)(unaff_r7 + 0x20) = 1;
      *(undefined **)(unaff_r7 + 0x28) = &UNK_0ca46249;
      *(undefined **)(unaff_r7 + 0x34) = &UNK_0ca462d9;
      (*pcVar2)(unaff_r7 + 0x14);
    }
    else {
      if ((0x3e < (*(int *)(unaff_r7 + 8) - iVar8) - 0x87U) || (0x131 < iVar3)) goto LAB_0c56ce1c;
      func_0x0c4c8980(unaff_r7 + 0x14,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x18) = 0x40001;
      *(undefined **)(unaff_r7 + 0x28) = &UNK_0ca46249;
      *(undefined **)(unaff_r7 + 0x34) = &UNK_0ca462d9;
      (*pcVar2)(unaff_r7 + 0x14);
    }
  }
  return;
}


