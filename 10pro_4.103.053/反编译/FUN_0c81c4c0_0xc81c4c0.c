// FUN_0c81c4c0 @ 0xc81c4c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c81c570: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c58a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c5fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c618: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c986: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c9b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c9d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c854: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c8ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c970: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c6ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81c72c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81c8d2) */
/* WARNING: Removing unreachable block (ram,0x0c81c9ba) */
/* WARNING: Removing unreachable block (ram,0x0c81c9d8) */
/* WARNING: Removing unreachable block (ram,0x0c81c9c4) */
/* WARNING: Removing unreachable block (ram,0x0c81c98a) */
/* WARNING: Removing unreachable block (ram,0x0c81c5fe) */
/* WARNING: Removing unreachable block (ram,0x0c81c61c) */
/* WARNING: Removing unreachable block (ram,0x0c81c620) */
/* WARNING: Removing unreachable block (ram,0x0c819884) */
/* WARNING: Removing unreachable block (ram,0x0c819892) */
/* WARNING: Removing unreachable block (ram,0x0c819898) */
/* WARNING: Removing unreachable block (ram,0x0c819906) */
/* WARNING: Removing unreachable block (ram,0x0c8198d4) */
/* WARNING: Removing unreachable block (ram,0x0c8198e2) */
/* WARNING: Removing unreachable block (ram,0x0c81c608) */
/* WARNING: Removing unreachable block (ram,0x0c81c58e) */
/* WARNING: Removing unreachable block (ram,0x0c81c982) */
/* WARNING: Removing unreachable block (ram,0x0c81c5f6) */
/* WARNING: Removing unreachable block (ram,0x0c81c574) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Removing unreachable block (ram,0x0c81c974) */
/* WARNING: Removing unreachable block (ram,0x0c81c97c) */
/* WARNING: Removing unreachable block (ram,0x0c81c8da) */
/* WARNING: Removing unreachable block (ram,0x0c81ca30) */
/* WARNING: Removing unreachable block (ram,0x0c81ca52) */
/* WARNING: Removing unreachable block (ram,0x0c81ca3c) */
/* WARNING: Removing unreachable block (ram,0x0c81c8fc) */

void FUN_0c81c4c0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 8) {
    if (*(char *)(param_4 + 0x18) == '\0') {
      return;
    }
    piVar1 = (int *)FUN_0c81e0f4();
    if (*piVar1 != 0) {
      uVar3 = FUN_0c819640(*piVar1,0x148,0x200007d1);
      if (*(int *)(param_4 + 0x1c) == 0) {
        if (*(int *)(param_4 + 0x20) == 0) {
          if (*(int *)(param_4 + 0x24) == 0) {
            return;
          }
          iVar2 = func_0x0c596478(uVar3);
          iVar4 = func_0x0c597170(uVar3);
          FUN_0c909364(iVar4,0x20119f74,0xff,0);
          func_0x0c5966a0(iVar4,0xffffff,0);
          func_0x0c596868(iVar4,0xff,0);
          func_0x0c596ca0(iVar4,0);
          func_0x0c5964c0(iVar4,0x130);
          func_0x0c595b38(iVar4,1,0);
          if (iVar2 == 0) {
            func_0x0c597290(iVar4,1,0xc,0x10);
          }
          else {
            uVar3 = func_0x0c597210(uVar3,iVar2 + -1);
            func_0x0c596ac8(iVar4,uVar3,0xd,0);
          }
          param_3 = *(int *)(param_4 + 0x24);
        }
        else {
          iVar2 = func_0x0c596478(uVar3);
          iVar4 = func_0x0c597170(uVar3);
          FUN_0c909364(iVar4,0x20119f74,0xff,0);
          func_0x0c5966a0(iVar4,0xffffff,0);
          func_0x0c596868(iVar4,0xff,0);
          func_0x0c596ca0(iVar4,0);
          func_0x0c5964c0(iVar4,0x130);
          if (iVar2 == 0) {
            func_0x0c597290(iVar4,1,0xc,0x10);
          }
          else {
            uVar3 = func_0x0c597210(uVar3,iVar2 + -1);
            func_0x0c596ac8(iVar4,uVar3,0xd,0);
          }
          func_0x0c595b38(iVar4,1,0);
          param_3 = *(int *)(param_4 + 0x20);
        }
      }
      else {
        iVar4 = func_0x0c597170();
        FUN_0c909364(iVar4,0x20119f74,0xff,0);
        func_0x0c5966a0(iVar4,0xffffff,0);
        func_0x0c596868(iVar4,0xff,0);
        func_0x0c596ca0(iVar4,0);
        func_0x0c5964c0(iVar4,0x130);
        func_0x0c595b38(iVar4,1,0);
        func_0x0c597290(iVar4,1,0xc,0x10);
        param_3 = *(int *)(param_4 + 0x1c);
      }
      goto SUB_0c595c20;
    }
  }
  else if (param_1 == 9) {
    if (*(char *)(param_4 + 0x38) == '\0') {
      return;
    }
    if (*(int *)(param_4 + 0x58) == 0) {
      return;
    }
    iVar4 = FUN_0ca4ea60(*(int *)(param_4 + 0x58),0x2ccaf544);
    if (iVar4 == 0) {
      return;
    }
    piVar1 = (int *)FUN_0c81e0f4();
    if (*piVar1 != 0) {
      uVar3 = FUN_0c819640(*piVar1,0x148,0x200007d1);
      func_0x0c5973a8(uVar3,0);
      iVar4 = func_0x0c597170(uVar3);
      FUN_0c909364(iVar4,0x20119f74,0xff,0);
      func_0x0c5966a0(iVar4,0xffffff,0);
      func_0x0c596868(iVar4,0xff,0);
      func_0x0c596ca0(iVar4,0);
      func_0x0c5964c0(iVar4,0x130);
      func_0x0c595b38(iVar4,1,0);
      func_0x0c597290(iVar4,1,0xc,0x10);
      param_3 = *(int *)(param_4 + 0x3c);
      if (param_3 == 0) {
        if (*(ushort *)(param_4 + 0x48) < 2) {
          return;
        }
        if (*(ushort *)(param_4 + 0x50) < 2) {
          return;
        }
        iVar2 = func_0x0c597170(uVar3);
        FUN_0c909364(iVar2,0x20119f74,0xff,0);
        func_0x0c5966a0(iVar2,0xffffff,0);
        func_0x0c596868(iVar2,0x99,0);
        func_0x0c596ca0(iVar2,0);
        func_0x0c5964c0(iVar2,0x130);
        func_0x0c596ac8(iVar2,iVar4,0xe,0);
        func_0x0c595b38(iVar2,1,0);
        param_3 = *(int *)(*(int *)(param_4 + 0x4c) + 0xc);
        iVar4 = iVar2;
      }
      goto SUB_0c595c20;
    }
  }
  else {
    if (param_1 != 7) {
      return;
    }
    piVar1 = (int *)FUN_0c81e0f4();
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      if (((param_2 == 0) || (iRam20115314 == 0)) || (iVar2 = func_0x0c597298(), iVar4 != iVar2)) {
        func_0x0c5972e8(iVar4);
        iVar4 = func_0x0c597170(iVar4);
        iVar2 = FUN_0c81e0f4();
        param_3 = *(int *)(iVar2 + 8);
        FUN_0c909364(iVar4,0x20119f74,0xff,0);
        func_0x0c5966a0(iVar4,0xffffff,0);
        func_0x0c596868(iVar4,0x99,0);
        func_0x0c596ca0(iVar4,0);
        func_0x0c5964c0(iVar4,0x144);
        func_0x0c595b38(iVar4,1,0);
        func_0x0c597290(iVar4,1,6,0x18);
      }
      else {
        if (iRam20115314 == 0) {
          return;
        }
        if (iRam20115310 != 0) {
          func_0x0c597748(iRam20115310);
        }
        iRam20115310 = 0;
        func_0x0c5964b8(iRam20115314,1);
        iVar4 = iRam20115314;
      }
SUB_0c595c20:
      (*(code *)0x1c075625)(iVar4,param_3);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
  return;
}


