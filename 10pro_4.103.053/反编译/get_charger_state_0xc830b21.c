// get_charger_state @ 0xc830b21  (thumb)

/* WARNING: Possible PIC construction at 0x0c830224: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830260: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830346: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c83053a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8305e4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830654: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830794: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8308e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830a54: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c830a42: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c830a58) */
/* WARNING: Removing unreachable block (ram,0x0c8308e6) */
/* WARNING: Removing unreachable block (ram,0x0c830798) */
/* WARNING: Removing unreachable block (ram,0x0c8307cc) */
/* WARNING: Removing unreachable block (ram,0x0c830658) */
/* WARNING: Removing unreachable block (ram,0x0c830664) */
/* WARNING: Removing unreachable block (ram,0x0c8305e8) */
/* WARNING: Removing unreachable block (ram,0x0c83053e) */
/* WARNING: Removing unreachable block (ram,0x0c83034a) */
/* WARNING: Removing unreachable block (ram,0x0c8303a2) */
/* WARNING: Removing unreachable block (ram,0x0c830228) */
/* WARNING: Removing unreachable block (ram,0x0c830250) */
/* WARNING: Removing unreachable block (ram,0x0c8303b2) */
/* WARNING: Removing unreachable block (ram,0x0c8303d8) */
/* WARNING: Removing unreachable block (ram,0x0c8303da) */
/* WARNING: Removing unreachable block (ram,0x0c830258) */
/* WARNING: Removing unreachable block (ram,0x0c830264) */
/* WARNING: Removing unreachable block (ram,0x0c830a46) */
/* WARNING: Removing unreachable block (ram,0x0c830884) */
/* WARNING: Removing unreachable block (ram,0x0c830738) */
/* WARNING: Removing unreachable block (ram,0x0c8309d4) */
/* WARNING: Removing unreachable block (ram,0x0c830a62) */
/* WARNING: Removing unreachable block (ram,0x0c830ad0) */
/* WARNING: Removing unreachable block (ram,0x0c830af4) */
/* WARNING: Removing unreachable block (ram,0x0c830adc) */
/* WARNING: Removing unreachable block (ram,0x0c830a90) */
/* WARNING: Removing unreachable block (ram,0x0c830aa0) */
/* WARNING: Removing unreachable block (ram,0x0c830aa4) */
/* WARNING: Removing unreachable block (ram,0x0c830b04) */
/* WARNING: Removing unreachable block (ram,0x0c830aac) */
/* WARNING: Removing unreachable block (ram,0x0c8309f2) */
/* WARNING: Removing unreachable block (ram,0x0c8304f6) */
/* WARNING: Removing unreachable block (ram,0x0c83052a) */
/* WARNING: Removing unreachable block (ram,0x0c830668) */
/* WARNING: Removing unreachable block (ram,0x0c83068a) */
/* WARNING: Removing unreachable block (ram,0x0c83068c) */
/* WARNING: Removing unreachable block (ram,0x0c830532) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c830c10,_DAT_0c830c0c);
LAB_0c830b7a:
    return;
  }
  pcVar4 = (char *)func_0x0c597308(param_4);
  if (pcVar4 == (char *)0x0) {
LAB_0c830bfe:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc830c02);
    (*pcVar1)();
  }
  if (param_3 != 0) {
    iVar6 = 0;
    do {
      pcVar4 = (char *)func_0x0c597628(param_4);
      if (pcVar4 == (char *)0x0) goto LAB_0c830bfe;
      iVar6 = iVar6 + 1;
    } while (param_3 != iVar6);
  }
  switch(pcVar4[8]) {
  case '\0':
  case '\x01':
    func_0x0c5972e8(param_2);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    if (*pcVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x1e;
    }
    func_0x0c596568(param_2,uVar3);
    if (*pcVar4 == '\0') {
      uVar3 = *(undefined4 *)(pcVar4 + 0x18);
      iVar2 = func_0x0c5965a8(param_2);
      func_0x0c596cf0(iVar2,2);
      func_0x0c595e50(iVar2,uRam0c830b14,4,0);
      func_0x0c5963e8(iVar2,uVar3);
      if (*(int *)(iVar2 + 0x48) != 0) {
        func_0x0c596f88(iVar2,1);
        if (*(int *)(iVar2 + 0x48) != 0) {
          func_0x0c597708(iVar2,0xb000 / *(int *)(iVar2 + 0x48));
        }
        func_0x0c596c28(iVar2);
      }
      *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
      iVar6 = func_0x0c597210(iVar2,0xffffffff);
      if (iVar6 != 0) {
        func_0x0c597748();
      }
      if (*(char *)(*(int *)(pcVar4 + 0xc) + 1) == '\x10') {
        func_0x0c82f8d4(iVar2,pcVar4 + 0xc,0x100);
      }
      iVar6 = -*(int *)(iVar2 + 0x44) / 2 + -5;
      iVar5 = 0;
    }
    else {
      iVar2 = func_0x0c597170(param_2);
      func_0x0c596288(iVar2,uRam0c830b18,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c595c20(iVar2,*(undefined4 *)(pcVar4 + 0x14));
      func_0x0c909364(iVar2,uRam0c830b1c,0x99,0);
      iVar5 = 0;
      iVar6 = 0;
    }
    break;
  case '\x02':
    func_0x0c5972e8(param_2);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    if (*pcVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x1e;
    }
    func_0x0c596568(param_2,uVar3);
    if (*pcVar4 == '\0') {
      uVar3 = *(undefined4 *)(pcVar4 + 0x18);
      iVar2 = func_0x0c5965a8(param_2);
      func_0x0c596cf0(iVar2,2);
      func_0x0c595e50(iVar2,uRam0c830920,4,0);
      func_0x0c5963e8(iVar2,uVar3);
      if (*(int *)(iVar2 + 0x48) != 0) {
        func_0x0c596f88(iVar2,1);
        if (*(int *)(iVar2 + 0x48) != 0) {
          func_0x0c597708(iVar2,0xb000 / *(int *)(iVar2 + 0x48));
        }
        func_0x0c596c28(iVar2);
      }
      *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
      iVar6 = func_0x0c597210(iVar2,0xffffffff);
      if (iVar6 != 0) {
        func_0x0c597748();
      }
      if (*(char *)(*(int *)(pcVar4 + 0xc) + 1) == '\x10') {
        func_0x0c82f8d4(iVar2,pcVar4 + 0xc,0x100);
      }
      iVar6 = 0;
      iVar5 = 0;
    }
    else {
      iVar2 = func_0x0c597170(param_2);
      func_0x0c596288(iVar2,uRam0c830924,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c595c20(iVar2,*(undefined4 *)(pcVar4 + 0x14));
      func_0x0c909364(iVar2,uRam0c830928,0x99,0);
      iVar5 = 0;
      iVar6 = 0;
    }
    break;
  case '\x03':
    func_0x0c5972e8(param_2);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    if (*pcVar4 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x14;
    }
    func_0x0c596568(param_2,uVar3);
    if (*pcVar4 == '\0') {
      uVar3 = *(undefined4 *)(pcVar4 + 0x18);
      iVar2 = func_0x0c5965a8();
      func_0x0c596cf0(iVar2,2);
      func_0x0c595e50(iVar2,uRam0c8307e0,4,0);
      func_0x0c5963e8(iVar2,uVar3);
      if (*(int *)(iVar2 + 0x48) == 0) {
        *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
      }
      else {
        func_0x0c596f88(iVar2,1);
        if (*(int *)(iVar2 + 0x48) != 0) {
          func_0x0c597708(iVar2,0x11400 / *(int *)(iVar2 + 0x48));
        }
        func_0x0c596c28(iVar2);
        *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
      }
      iVar5 = 0;
      iVar6 = 0;
    }
    else {
      iVar2 = func_0x0c597170(param_2);
      func_0x0c596288(iVar2,uRam0c8307e4,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c595c20(iVar2,*(undefined4 *)(pcVar4 + 0x14));
      func_0x0c909364(iVar2,uRam0c8307e8,0x99,0);
      iVar5 = 0;
      iVar6 = 0;
    }
    break;
  case '\x04':
    func_0x0c5972e8(param_2);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    if (*pcVar4 == '\0') {
      if (*(int *)(pcVar4 + 0xc) == 0) {
        iVar2 = func_0x0c82fb94(param_2,0,200);
        func_0x0c5975c0(iVar2,0x14,0);
        func_0x0c595bc8(iVar2,0x14,0);
        func_0x0c596568(iVar2,0x10,0);
        func_0x0c595d88(iVar2,0x10,0);
        *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
        func_0x0c595e50(iVar2,uRam0c83069c,4,0);
      }
      else {
        iVar2 = func_0x0c82fb94(param_2,*(int *)(iRam0c830698 + 0x18) ==
                                        *(int *)(*(int *)(pcVar4 + 0xc) + 4),200);
        func_0x0c5975c0(iVar2,0x14,0);
        func_0x0c595bc8(iVar2,0x14,0);
        func_0x0c596568(iVar2,0x10,0);
        func_0x0c595d88(iVar2,0x10,0);
        *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
        func_0x0c595e50(iVar2,uRam0c83069c,4,0);
      }
      iVar5 = 0;
      iVar6 = 0;
    }
    else {
      iVar2 = func_0x0c597170(param_2);
      func_0x0c596288(iVar2,uRam0c8306a4,0);
      func_0x0c596568(iVar2,0x14,0);
      func_0x0c595d88(iVar2,0x14,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c595c20(iVar2,*(undefined4 *)(pcVar4 + 4));
      uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
      func_0x0c5966a0(iVar2,uStack_20,0);
      uVar3 = func_0x0c909348(uRam0c8306a8);
      func_0x0c595d58(iVar2,uVar3,0);
      iVar6 = 0;
      iVar5 = (uint)(*pcVar4 == '\x02') << 4;
    }
    break;
  case '\x05':
    func_0x0c5972e8(param_2);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    if (*pcVar4 == '\0') {
      iVar2 = func_0x0c82fb94(param_2,*(int *)(*(int *)(pcVar4 + 0xc) + 4) ==
                                      *(int *)(iRam0c8303e8 + 0x18),0xee);
      func_0x0c5975c0(iVar2,0x14,0);
      func_0x0c595bc8(iVar2,0x14,0);
      func_0x0c596568(iVar2,0x16,0);
      func_0x0c595d88(iVar2,0x16,0);
      uVar3 = uRam0c8303ec;
      *(char **)(iVar2 + 0x18) = pcVar4 + 0xc;
      func_0x0c595e50(iVar2,uVar3,4,0);
      iVar5 = 0;
      iVar6 = 0;
    }
    else {
      iVar2 = func_0x0c597170(param_2);
      func_0x0c596670(iVar2,0x25);
      func_0x0c596288(iVar2,uRam0c8303f0,0);
      iVar6 = func_0x0c909348(uRam0c8303f8);
      iVar6 = (0x25 - *(int *)(iVar6 + 0xc)) / 2;
      func_0x0c596568(iVar2,iVar6,0);
      func_0x0c595d88(iVar2,iVar6,0);
      func_0x0c596ca0(iVar2,3);
      func_0x0c595c20(iVar2,*(undefined4 *)(pcVar4 + 4));
      uStack_20 = CONCAT13(uStack_20._3_1_,0x990000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x9999);
      func_0x0c5966a0(iVar2,uStack_20,0);
      uVar3 = func_0x0c909348(uRam0c8303f8);
      func_0x0c595d58(iVar2,uVar3,0);
      iVar6 = 0;
      iVar5 = (uint)(*pcVar4 == '\x02') << 4;
    }
    break;
  default:
    goto LAB_0c830b7a;
  }
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(iVar2,2,iVar6,iVar5);
  return;
}


