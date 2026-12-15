// FUN_0c8185d4 @ 0xc8185d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c81c112: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c16a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c1de: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81bff0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81c1e2) */
/* WARNING: Removing unreachable block (ram,0x0c81c16e) */
/* WARNING: Removing unreachable block (ram,0x0c81c116) */
/* WARNING: Removing unreachable block (ram,0x0c81bff4) */
/* WARNING: Removing unreachable block (ram,0x0c81c186) */
/* WARNING: Removing unreachable block (ram,0x0c81c018) */
/* WARNING: Removing unreachable block (ram,0x0c81c026) */
/* WARNING: Removing unreachable block (ram,0x0c81c0dc) */
/* WARNING: Removing unreachable block (ram,0x0c81c0e0) */
/* WARNING: Removing unreachable block (ram,0x0c81c0e8) */
/* WARNING: Removing unreachable block (ram,0x0c81c0f0) */

void FUN_0c8185d4(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  switch(param_1) {
  case 1:
    uVar2 = 0xb;
    break;
  case 2:
    uVar2 = 0xc;
    break;
  case 3:
  case 4:
  case 0xd:
    uVar3 = 4;
    goto FUN_0c81bf58;
  case 5:
    uVar3 = 5;
    goto FUN_0c81bf58;
  case 6:
    uVar2 = 0xf;
    break;
  default:
    return;
  case 0xc:
    uVar2 = 10;
    break;
  case 0xe:
    uVar3 = 6;
FUN_0c81bf58:
    switch(uVar3) {
    case 0:
      piVar4 = (int *)FUN_0c81e0f4();
      iVar11 = *piVar4;
      if (iVar11 != 0) {
        func_0x0c5972e8(iVar11);
        uVar3 = func_0x0c597170(iVar11);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar3,0xffffff,0);
        func_0x0c596ca0(uVar3,0);
        uVar6 = FUN_0ca41974(0x2ccaf35c);
SUB_0c595c20:
        (*(code *)0x1c075625)(uVar3,uVar6);
        return;
      }
      break;
    case 1:
      piVar4 = (int *)FUN_0c81e0f4();
      iVar11 = *piVar4;
      if (iVar11 != 0) {
        func_0x0c5972e8(iVar11);
        iVar5 = FUN_0c81e0f4();
        cVar1 = *(char *)(iVar5 + 0x20);
        iVar5 = FUN_0c81e0f4();
        iVar5 = *(int *)(iVar5 + 4);
        if (iVar5 != 0) {
          (**(code **)(iVar5 + 0x58))(iVar5,1,0x2cbe1408);
        }
        if (cVar1 != '\0') {
          FUN_0c81be24();
          uVar3 = func_0x0c5965a8();
          func_0x0c596cf0(uVar3,0x40000);
          func_0x0c5963e8(uVar3,0x2ccaeb24);
          func_0x0c597290(uVar3,5,0,4);
          uVar3 = FUN_0c87e950(iVar11);
          if (cVar1 == '\0') {
            func_0x0c597290(uVar3,2,0,0x178);
          }
          else {
            func_0x0c597290(uVar3,2,0,0x164);
          }
          func_0x0c596cf0(uVar3,0x40000);
          func_0x0c596e18(auStack_3c,0,0x24);
          uStack_44 = 0x2ccaebf4;
          uStack_40 = 0x2cc88768;
          uStack_3a = 0x28000f;
          uStack_34 = 0xffffffff;
          FUN_0c87e98c(uVar3,&uStack_44,1);
          FUN_0c87eca4(uVar3);
          return;
        }
        FUN_0c81bd28(iVar11);
        uVar3 = func_0x0c597170(iVar11);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar3,0xffffff,0);
        func_0x0c596868(uVar3,0xe5,0);
        func_0x0c597290(uVar3,2,0,0x146);
        uVar6 = FUN_0ca41974(0x2ccaf34c);
        goto SUB_0c595c20;
      }
      break;
    default:
      goto LAB_0c81bf88;
    case 3:
      iVar11 = FUN_0c81e0f4();
      iVar11 = *(int *)(iVar11 + 4);
      if (iVar11 != 0) {
        (**(code **)(iVar11 + 0x34))(iVar11,0);
      }
      FUN_0c81e0f4();
      piVar4 = (int *)FUN_0c81e0f4();
      iVar11 = *piVar4;
      if (iVar11 != 0) {
        func_0x0c5972e8(iVar11);
        uVar3 = func_0x0c597170(iVar11);
        uVar6 = 0x27;
        puVar10 = &UNK_0c81bb31;
        uRam2011530c = uVar3;
        goto SUB_0c595e50;
      }
      break;
    case 4:
      uVar3 = FUN_0ca41974(0x2ccaf394);
      FUN_0c81bb4c(4,0x2ccaf3a4,uVar3);
      iVar11 = FUN_0c81e0f4();
      *(undefined1 *)(iVar11 + 0x1a) = 1;
      return;
    case 5:
      uVar3 = FUN_0ca41974(0x2ccaf3c8);
      iVar11 = 5;
      goto code_r0x0c81bb4c;
    case 6:
      uVar3 = FUN_0ca41974(0x2ccaf3e0);
      iVar11 = 6;
code_r0x0c81bb4c:
      iVar5 = FUN_0c81e0f4();
      iVar5 = *(int *)(iVar5 + 4);
      if (iVar5 == 0) {
code_r0x0c81bb7c:
        piVar4 = (int *)FUN_0c81e0f4();
        iVar11 = *piVar4;
      }
      else {
        if (iVar11 != 4) {
          if (iVar11 == 6) {
            (**(code **)(iVar5 + 0x58))(iVar5,1,0x2cbe1408);
          }
          goto code_r0x0c81bb7c;
        }
        iVar11 = FUN_0c81e0f4();
        if (*(char *)(iVar11 + 0x1a) != '\0') goto code_r0x0c81bb7c;
        (**(code **)(iVar5 + 0x58))(iVar5,4,0x2cc7fa0c);
        piVar4 = (int *)FUN_0c81e0f4();
        iVar11 = *piVar4;
      }
      if (iVar11 == 0) {
        uStack_30 = 0x2cdec10c;
        FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
        return;
      }
      func_0x0c5972e8(iVar11);
      func_0x0c5974f0(iVar11);
      uVar6 = func_0x0c595bb0(iVar11);
      func_0x0c597388();
      uVar7 = func_0x0c596de8(iVar11);
      uVar9 = func_0x0c596fa0(iVar11);
      func_0x0c596248(uVar6,uVar7,uVar9);
      uStack_24 = (uint)uStack_24._3_1_ << 0x18;
      func_0x0c5964d0(uVar6,uStack_24,0);
      func_0x0c596f60(uVar6,0xff,0);
      func_0x0c596cf0(uVar6,0x40000);
      func_0x0c597290(uVar6,2,0,0);
      FUN_0c81dee8(iVar11,0x2ccaea20,uVar3);
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 0x44))(iVar5,2);
      }
      goto FUN_0c819884;
    }
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
LAB_0c81bf88:
    return;
  }
  if (uVar2 < 0xc) {
    if (uVar2 < 10) {
      return;
    }
  }
  else if (uVar2 != 0xf) {
    return;
  }
  piVar4 = (int *)FUN_0c81e0f4();
  iVar11 = *piVar4;
  if (iVar11 == 0) {
    uStack_30 = 0x2cdebddc;
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    return;
  }
  iVar5 = FUN_0c81e0f4();
  iVar5 = *(int *)(iVar5 + 4);
  func_0x0c5972e8(iVar11);
  func_0x0c5974f0(iVar11);
  uVar3 = func_0x0c595bb0(iVar11);
  func_0x0c597388();
  uVar6 = func_0x0c596de8(iVar11);
  uVar7 = func_0x0c596fa0(iVar11);
  func_0x0c596248(uVar3,uVar6,uVar7);
  uStack_24 = (uint)uStack_24._3_1_ << 0x18;
  func_0x0c5964d0(uVar3,uStack_24,0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c596cf0(uVar3,0x40000);
  func_0x0c597290(uVar3,2,0,0);
  switch(uVar2) {
  case 10:
    iVar8 = FUN_0c81e0f4();
    if (*(char *)(iVar8 + 0x16) == '\0') {
      uVar3 = FUN_0ca41974(0x2ccaeabc);
    }
    else {
      uVar3 = FUN_0ca41974(0x2ccaeaa8);
    }
    iVar8 = FUN_0c81e0f4();
    uVar6 = 0x2ccaea44;
    if (*(char *)(iVar8 + 0x16) != '\0') {
      uVar6 = 0x2ccaea20;
    }
    FUN_0c81dee8(iVar11,uVar6,uVar3);
    if (iVar5 != 0) {
      iVar8 = FUN_0c81e0f4();
      cVar1 = *(char *)(iVar8 + 0x1a);
joined_r0x0c819598:
      if (cVar1 == '\0') {
        (**(code **)(iVar5 + 0x58))(iVar5,4,0x2cc7fa0c);
      }
    }
    break;
  case 0xb:
    uVar3 = FUN_0ca41974(0x2ccaea68);
    FUN_0c81dee8(iVar11,0x2ccaea84,uVar3);
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x44))(iVar5,2,1);
      iVar8 = FUN_0c81e0f4();
      cVar1 = *(char *)(iVar8 + 0x1a);
      goto joined_r0x0c819598;
    }
    break;
  case 0xe:
    uVar3 = FUN_0ca41974(0x2ccaeae8);
    FUN_0c81dee8(iVar11,0x2ccaea20,uVar3);
    break;
  case 0xf:
    uVar3 = FUN_0ca41974(0x2ccaead4);
    FUN_0c81dee8(iVar11,0x2ccaea20,uVar3);
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x44))(iVar5,2,4);
    }
  }
  iVar5 = FUN_0c81e0f4();
  *(undefined1 *)(iVar5 + 0x1a) = 1;
FUN_0c819884:
  iVar5 = FUN_0c81e0f4();
  iVar5 = *(int *)(iVar5 + 4);
  if (iVar5 != 0) {
    (**(code **)(iVar5 + 0x38))(iVar5,1);
  }
  uVar3 = func_0x0c5965a8(iVar11);
  func_0x0c596cf0(uVar3,0x40000);
  func_0x0c5963e8(uVar3,0x2ccaeb24);
  func_0x0c597290(uVar3,5,0,3);
  uVar3 = func_0x0c5965a8(iVar11);
  func_0x0c5963e8(uVar3,0x2ccaeb50);
  iVar11 = FUN_0c81e0f4();
  if (*(char *)(iVar11 + 0x20) == '\0') {
    func_0x0c597290(uVar3,5,0);
  }
  else {
    func_0x0c597290(uVar3,5,0,0xffffffec);
  }
  func_0x0c596cf0(uVar3,2);
  func_0x0c596cf0(uVar3,0x40000);
  uVar6 = 7;
  puVar10 = &UNK_0c819621;
SUB_0c595e50:
  (*(code *)0x2c6c0d)(uVar3,puVar10,uVar6,0);
  return;
}


