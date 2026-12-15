// FUN_0c81bf58 @ 0xc81bf58  (thumb)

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

void FUN_0c81bf58(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  switch(param_1) {
  case 0:
    piVar3 = (int *)FUN_0c81e0f4();
    iVar8 = *piVar3;
    if (iVar8 != 0) {
      func_0x0c5972e8(iVar8);
      iVar8 = func_0x0c597170(iVar8);
      FUN_0c909364(iVar8,0x20119f74,0xff,0);
      func_0x0c5966a0(iVar8,0xffffff,0);
      func_0x0c596ca0(iVar8,0);
      uVar7 = FUN_0ca41974(0x2ccaf35c);
SUB_0c595c20:
      (*(code *)0x1c075625)(iVar8,uVar7);
      return;
    }
    break;
  case 1:
    piVar3 = (int *)FUN_0c81e0f4();
    iVar8 = *piVar3;
    if (iVar8 != 0) {
      func_0x0c5972e8(iVar8);
      iVar2 = FUN_0c81e0f4();
      cVar1 = *(char *)(iVar2 + 0x20);
      iVar2 = FUN_0c81e0f4();
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 != 0) {
        (**(code **)(iVar2 + 0x58))(iVar2,1,0x2cbe1408);
      }
      if (cVar1 != '\0') {
        FUN_0c81be24();
        uVar7 = func_0x0c5965a8();
        func_0x0c596cf0(uVar7,0x40000);
        func_0x0c5963e8(uVar7,0x2ccaeb24);
        func_0x0c597290(uVar7,5,0,4);
        uVar7 = FUN_0c87e950(iVar8);
        if (cVar1 == '\0') {
          func_0x0c597290(uVar7,2,0,0x178);
        }
        else {
          func_0x0c597290(uVar7,2,0,0x164);
        }
        func_0x0c596cf0(uVar7,0x40000);
        func_0x0c596e18(auStack_3c,0,0x24);
        uStack_44 = 0x2ccaebf4;
        uStack_40 = 0x2cc88768;
        uStack_3a = 0x28000f;
        uStack_34 = 0xffffffff;
        FUN_0c87e98c(uVar7,&uStack_44,1);
        FUN_0c87eca4(uVar7);
        return;
      }
      FUN_0c81bd28(iVar8);
      iVar8 = func_0x0c597170(iVar8);
      FUN_0c909364(iVar8,0x20119f74,0xff,0);
      func_0x0c5966a0(iVar8,0xffffff,0);
      func_0x0c596868(iVar8,0xe5,0);
      func_0x0c597290(iVar8,2,0,0x146);
      uVar7 = FUN_0ca41974(0x2ccaf34c);
      goto SUB_0c595c20;
    }
    break;
  default:
    goto LAB_0c81bf88;
  case 3:
    iVar8 = FUN_0c81e0f4();
    iVar8 = *(int *)(iVar8 + 4);
    if (iVar8 != 0) {
      (**(code **)(iVar8 + 0x34))(iVar8,param_3);
    }
    iVar8 = FUN_0c81e0f4();
    uVar7 = *(undefined4 *)(iVar8 + 8);
    piVar3 = (int *)FUN_0c81e0f4();
    iVar8 = *piVar3;
    if (iVar8 != 0) {
      if (((param_2 != 0) && (iRam2011530c != 0)) && (iVar2 = func_0x0c597298(), iVar8 == iVar2)) {
        iVar8 = iRam2011530c;
        if (iRam2011530c == 0) {
          return;
        }
        goto SUB_0c595c20;
      }
      func_0x0c5972e8(iVar8);
      iVar8 = func_0x0c597170(iVar8);
      uVar4 = 0x27;
      uVar7 = 0xc81bb31;
      iRam2011530c = iVar8;
      goto SUB_0c595e50;
    }
    break;
  case 4:
    uVar7 = FUN_0ca41974(0x2ccaf394);
    FUN_0c81bb4c(4,0x2ccaf3a4,uVar7);
    iVar8 = FUN_0c81e0f4();
    *(undefined1 *)(iVar8 + 0x1a) = 1;
    return;
  case 5:
    uVar7 = FUN_0ca41974(0x2ccaf3c8);
    iVar8 = 5;
    goto code_r0x0c81bb4c;
  case 6:
    uVar7 = FUN_0ca41974(0x2ccaf3e0);
    iVar8 = 6;
code_r0x0c81bb4c:
    iVar2 = FUN_0c81e0f4();
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == 0) {
LAB_0c81bb7c:
      piVar3 = (int *)FUN_0c81e0f4();
      iVar8 = *piVar3;
    }
    else {
      if (iVar8 != 4) {
        if (iVar8 == 6) {
          (**(code **)(iVar2 + 0x58))(iVar2,1,0x2cbe1408);
        }
        goto LAB_0c81bb7c;
      }
      iVar8 = FUN_0c81e0f4();
      if (*(char *)(iVar8 + 0x1a) != '\0') goto LAB_0c81bb7c;
      (**(code **)(iVar2 + 0x58))(iVar2,4,0x2cc7fa0c);
      piVar3 = (int *)FUN_0c81e0f4();
      iVar8 = *piVar3;
    }
    if (iVar8 == 0) {
      uStack_30 = 0x2cdec10c;
      FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
      return;
    }
    func_0x0c5972e8(iVar8);
    func_0x0c5974f0(iVar8);
    uVar4 = func_0x0c595bb0(iVar8);
    func_0x0c597388();
    uVar5 = func_0x0c596de8(iVar8);
    uVar6 = func_0x0c596fa0(iVar8);
    func_0x0c596248(uVar4,uVar5,uVar6);
    uStack_24 = (uint)uStack_24._3_1_ << 0x18;
    func_0x0c5964d0(uVar4,uStack_24,0);
    func_0x0c596f60(uVar4,0xff,0);
    func_0x0c596cf0(uVar4,0x40000);
    func_0x0c597290(uVar4,2,0,0);
    FUN_0c81dee8(iVar8,0x2ccaea20,uVar7);
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x44))(iVar2,2);
    }
    iVar2 = FUN_0c81e0f4();
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x38))(iVar2,1);
    }
    uVar7 = func_0x0c5965a8(iVar8);
    func_0x0c596cf0(uVar7,0x40000);
    func_0x0c5963e8(uVar7,0x2ccaeb24);
    func_0x0c597290(uVar7,5,0,3);
    iVar8 = func_0x0c5965a8(iVar8);
    func_0x0c5963e8(iVar8,0x2ccaeb50);
    iVar2 = FUN_0c81e0f4();
    if (*(char *)(iVar2 + 0x20) == '\0') {
      func_0x0c597290(iVar8,5,0);
    }
    else {
      func_0x0c597290(iVar8,5,0,0xffffffec);
    }
    func_0x0c596cf0(iVar8,2);
    func_0x0c596cf0(iVar8,0x40000);
    uVar4 = 7;
    uVar7 = 0xc819621;
SUB_0c595e50:
    (*(code *)0x2c6c0d)(iVar8,uVar7,uVar4,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
LAB_0c81bf88:
  return;
}


