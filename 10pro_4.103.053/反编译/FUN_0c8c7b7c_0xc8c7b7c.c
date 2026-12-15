// FUN_0c8c7b7c @ 0xc8c7b7c  (thumb)

/* WARNING: Possible PIC construction at 0x0c87ca2e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87ca32) */
/* WARNING: Removing unreachable block (ram,0x0c596820) */

void FUN_0c8c7b7c(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_410 [1000];
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c5971f8(param_2);
  iVar3 = func_0x0c596998(param_2);
  if (iVar3 == iRam200eb358) {
    uStack_28 = 0x2cdfeacc;
    FUN_0ca4ef40(6,0,0x2ccca4e0,0x2cc66bd0);
    piVar4 = (int *)func_0x0c596908(param_2);
    if (*(char *)(iVar2 + 0x3c) == '\0') {
      return;
    }
    if (*(int *)(iVar2 + 0x40) == 0) {
      if (piVar4 == (int *)0x0) {
        iVar7 = *(int *)(iVar2 + 0x4c) + 1;
        *(int *)(iVar2 + 0x4c) = iVar7;
        iVar3 = 0;
        if (iVar7 < *(int *)(iVar2 + 0x50)) {
          iVar3 = iVar7 * 4;
        }
        if (*(int *)(iVar2 + 0x50) <= iVar7) {
          *(int *)(iVar2 + 0x4c) = iVar3;
        }
      }
      else {
        iVar3 = *piVar4;
        *(int *)(iVar2 + 0x4c) = iVar3;
        iVar3 = iVar3 << 2;
      }
      func_0x0c596e18(auStack_410,0,0x400);
      FUN_0ca46938(auStack_410,0x400,0x2cbe8de4,*(undefined4 *)(*(int *)(iVar2 + 0x54) + iVar3));
      FUN_0ca4ef40(4,0,0x2ccca4c8,0x2cc66bd0,0x2cdfeab4,auStack_410);
      cVar1 = *(char *)(*(int *)(iVar2 + 0x6c) + 0x1c);
      if (cVar1 == '\0') {
        func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),auStack_410);
        return;
      }
      if (cVar1 == '\x01') {
        FUN_0c87caac(*(undefined4 *)(iVar2 + 0x38),auStack_410);
      }
    }
    return;
  }
  if (iVar3 == iRam200eb340) {
    puVar5 = (undefined4 *)func_0x0c596908(param_2);
    *puVar5 = *(undefined4 *)(iVar2 + 0x4c);
    uVar8 = *(undefined4 *)(iVar2 + 0x34);
    *(undefined1 *)(puVar5 + 2) = 1;
    puVar5[1] = uVar8;
    return;
  }
  if (iVar3 == iRam200eb370) {
    uStack_28 = 0x2cdfeacc;
    FUN_0ca4ef40(6,0,0x2ccca4fc,0x2cc66bd0);
    if ((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 0x6c), iVar3 == 0)) {
      uStack_28 = 0x2cdfeacc;
      FUN_0ca4ef40(3,0,0x2ccca518,0x2cc66bd0);
    }
    else if (*(char *)(iVar3 + 0x4c) != '\0') {
      pcVar6 = (char *)func_0x0c596908(param_2);
      if (pcVar6 == (char *)0x0) {
        uStack_28 = 0x2cdfeacc;
        FUN_0ca4ef40(3,0,0x2ccca55c,0x2cc66bd0);
      }
      else if (*(int *)(iVar2 + 0x38) == 0) {
        uStack_28 = 0x2cdfeacc;
        FUN_0ca4ef40(3,0,0x2ccca598,0x2cc66bd0);
      }
      else {
        if (*pcVar6 == '\0') {
          uVar8 = *(undefined4 *)(iVar3 + 0x18);
        }
        else {
          uVar8 = *(undefined4 *)(pcVar6 + 4);
        }
        uStack_1c._0_3_ = (undefined3)uVar8;
        if ((*(char *)(iVar3 + 0x1c) == '\0') || (*(char *)(iVar3 + 0x1c) == '\x01')) {
          (*(code *)0x2c5bb5)(*(int *)(iVar2 + 0x38),uStack_1c,0);
          return;
        }
      }
    }
    return;
  }
  (*(code *)0x2c6bd5)(0x2cdfeae0,param_2);
  return;
}


