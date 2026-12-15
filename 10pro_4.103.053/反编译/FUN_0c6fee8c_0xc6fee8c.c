// FUN_0c6fee8c @ 0xc6fee8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6ff1ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fef92: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6ff1ce) */
/* WARNING: Removing unreachable block (ram,0x0c6ff1d2) */
/* WARNING: Removing unreachable block (ram,0x0c6ff1da) */
/* WARNING: Removing unreachable block (ram,0x0c6fef96) */

void FUN_0c6fee8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined *puStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uVar1 = func_0x0c596250();
  iVar2 = func_0x0c597408(param_1);
  if ((int)((uint)*(byte *)(iVar2 + 0x6c) << 0x1c) < 0) {
    return;
  }
  switch(*(undefined2 *)(param_1 + 8)) {
  case 4:
  case 7:
    iVar2 = func_0x0c597408(param_1);
    uVar1 = func_0x0c596250(param_1);
    uVar3 = func_0x0c595b88(param_1);
    func_0x0c5968d0(uVar3,aiStack_98);
    uVar1 = func_0x0c597550(uVar1);
    iVar2 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),uVar1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
    }
    else {
      iVar2 = func_0x0c597508(iVar2,aiStack_98);
      if (iVar2 != 0) {
        func_0x0c596a48(iVar2,*(undefined2 *)(param_1 + 8),uVar3);
      }
    }
    break;
  case 9:
    uVar3 = func_0x0c597550(uVar1);
    iVar2 = (**(code **)(iVar2 + 0x40))(iVar2,uVar3,*(undefined4 *)(iVar2 + 0x60));
    if (2 < iVar2 - 1U) {
      (*(code *)0x1c02d331)(uVar1,3);
      return;
    }
    break;
  case 0xd:
    uVar3 = func_0x0c597550(uVar1);
    iVar2 = (**(code **)(iVar2 + 0x40))(iVar2,uVar3,*(undefined4 *)(iVar2 + 0x60));
    if (iVar2 - 1U < 3) {
      uVar8 = 1;
      uVar7 = 0;
    }
    else {
      iVar2 = func_0x0c595f78(uVar1);
      if (iVar2 < 0xa9) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0x151;
      }
      uVar8 = 1;
    }
SUB_0c5974a0:
    (*(code *)0x1c02eaf1)(uVar1,uVar7,uVar8);
    return;
  case 0xe:
    iVar2 = func_0x0c597408(param_1);
    uVar1 = func_0x0c596250(param_1);
    iVar4 = func_0x0c597550();
    iVar5 = func_0x0c595f78(uVar1);
    if ((0 < iVar5) && ((*(byte *)(iVar2 + 0x6c) & 9) == 0)) {
      FUN_0c6fe5c0(iVar2);
    }
    iVar5 = (**(code **)(iVar2 + 0x40))(iVar2,iVar4,*(undefined4 *)(iVar2 + 0x60));
    if (((2 < iVar5 - 1U) && (iVar5 = func_0x0c595f78(uVar1), 0x14f < iVar5)) &&
       (uVar7 = *(byte *)(iVar2 + 0x8c) & 1, (*(byte *)(iVar2 + 0x8c) & 1) == 0)) {
      iVar5 = *(int *)(iVar2 + 0x68);
      if (iVar4 == 1) {
        if (iVar5 == 3) {
          uVar1 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x38),1);
          uVar8 = uVar7;
          goto SUB_0c5974a0;
        }
        if (iVar5 < 5) {
          iVar9 = *(int *)(iVar2 + 0x84);
LAB_0c6ff158:
          if (iVar9 != 0) {
            *(undefined4 *)(iVar2 + 0x84) = 0;
            *(undefined1 *)(iVar2 + 0x8d) = 3;
            goto LAB_0c6ff046;
          }
        }
        else {
          iVar5 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),2);
          if (iVar5 == 0) {
            iVar5 = (**(code **)(iVar2 + 0x40))(iVar2,2,*(undefined4 *)(iVar2 + 0x60));
          }
          else {
            iVar5 = FUN_0c700190();
          }
          iVar9 = *(int *)(iVar2 + 0x84);
          if (-1 < iVar5 << 0x10) goto LAB_0c6ff158;
          if (iVar9 != 0x22) {
            *(undefined4 *)(iVar2 + 0x84) = 0x22;
            *(undefined1 *)(iVar2 + 0x8d) = 4;
            goto LAB_0c6ff046;
          }
        }
        *(undefined1 *)(iVar2 + 0x8d) = 0;
      }
      else {
        if (iVar4 == 2) {
          if ((iVar5 < 5) || (*(int *)(iVar2 + 0x84) != 0x22)) {
            *(char *)(iVar2 + 0x8d) = (char)uVar7;
          }
          else {
            *(undefined1 *)(iVar2 + 0x8d) = 1;
          }
        }
        else {
          *(char *)(iVar2 + 0x8d) = (char)uVar7;
          if (iVar4 < 2) goto LAB_0c6ff046;
        }
        iVar5 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar4 + 1);
        if (iVar5 == 0) {
          uVar7 = (**(code **)(iVar2 + 0x40))(iVar2,iVar4 + 1,*(undefined4 *)(iVar2 + 0x60));
        }
        else {
          uVar7 = FUN_0c700190();
        }
        iVar9 = iVar4 + -1;
        iVar5 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar9);
        if (iVar5 == 0) {
          iVar5 = (**(code **)(iVar2 + 0x40))(iVar2,iVar9,*(undefined4 *)(iVar2 + 0x60));
        }
        else {
          iVar5 = FUN_0c700190();
        }
        uVar1 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar9);
        if ((iVar4 < *(int *)(iVar2 + 0x68)) && (iVar5 != 2)) {
          if (uVar7 == 0xffffffff) {
            uVar7 = (**(code **)(iVar2 + 0x40))(iVar2,iVar4,*(undefined4 *)(iVar2 + 0x60));
          }
          uVar8 = uVar7 & 0x8000;
          if (uVar8 != 0) {
            uVar8 = 0xffffffd6;
          }
          if ((int)(uVar7 << 0xf) < 0) {
            uVar8 = uVar8 + 0xc;
          }
        }
        else {
          uVar8 = 0;
        }
        FUN_0c700594(uVar1,uVar8);
        FUN_0c7005a4(uVar1,uVar8);
      }
LAB_0c6ff046:
      *(int *)(iVar2 + 0x90) = iVar4;
      *(undefined4 *)(iVar2 + 0x94) = 0;
      *(byte *)(iVar2 + 0x8c) = *(byte *)(iVar2 + 0x8c) | 1;
      func_0x0c5964b8(*(undefined4 *)(iVar2 + 0x38),0x10);
      func_0x0c595d30(aiStack_98);
      aiStack_98[1] = 0xc6fee61;
      uStack_6c = 0xcf000000;
      uStack_70 = 0;
      uStack_84 = 0xc6fdf21;
      uStack_68 = 0x43830000;
      uStack_64 = 1000;
      puStack_78 = &UNK_0c38ee7d;
      aiStack_98[0] = iVar2;
      FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3dcccccd,aiStack_98);
      func_0x0c597680(aiStack_98);
    }
    if (*(int *)(iVar2 + 0x38) != 0) {
      (*(code *)0x1c02b969)();
      return;
    }
    break;
  case 0x32:
    uVar1 = func_0x0c597550(uVar1);
    iVar2 = (**(code **)(iVar2 + 0x40))(iVar2,uVar1,*(undefined4 *)(iVar2 + 0x60));
    if (2 < iVar2 - 1U) {
      puVar6 = (undefined4 *)func_0x0c596908(param_1);
      *puVar6 = 0x29f;
    }
  }
  return;
}


