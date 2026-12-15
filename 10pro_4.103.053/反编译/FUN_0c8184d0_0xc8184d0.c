// FUN_0c8184d0 @ 0xc8184d0  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c81c4dc) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f0) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f4) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f8) */
/* WARNING: Removing unreachable block (ram,0x0c81c502) */
/* WARNING: Removing unreachable block (ram,0x0c81c98c) */
/* WARNING: Removing unreachable block (ram,0x0c81c994) */
/* WARNING: Removing unreachable block (ram,0x0c81c99e) */
/* WARNING: Removing unreachable block (ram,0x0c81c9a6) */
/* WARNING: Removing unreachable block (ram,0x0c81c9de) */
/* WARNING: Removing unreachable block (ram,0x0c81c4d0) */
/* WARNING: Removing unreachable block (ram,0x0c81c4d6) */
/* WARNING: Removing unreachable block (ram,0x0c81c62e) */
/* WARNING: Removing unreachable block (ram,0x0c81c7c4) */
/* WARNING: Removing unreachable block (ram,0x0c81c7cc) */
/* WARNING: Removing unreachable block (ram,0x0c81c7d8) */
/* WARNING: Removing unreachable block (ram,0x0c81c7e4) */
/* WARNING: Removing unreachable block (ram,0x0c81c858) */
/* WARNING: Removing unreachable block (ram,0x0c81c862) */
/* WARNING: Removing unreachable block (ram,0x0c81c86c) */
/* WARNING: Removing unreachable block (ram,0x0c81c852) */
/* WARNING: Removing unreachable block (ram,0x0c81ca2c) */

void FUN_0c8184d0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  uRam20115166 = 1;
  if (*(char *)(iVar5 + 0x18) != '\0') {
    piVar1 = (int *)FUN_0c81e0f4();
    if (*piVar1 != 0) {
      uVar2 = FUN_0c819640(*piVar1,0x148,0x200007d1);
      if (*(int *)(iVar5 + 0x1c) == 0) {
        if (*(int *)(iVar5 + 0x20) == 0) {
          if (*(int *)(iVar5 + 0x24) == 0) {
            return;
          }
          iVar4 = func_0x0c596478(uVar2);
          uVar3 = func_0x0c597170(uVar2);
          FUN_0c909364(uVar3,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar3,0xffffff,0);
          func_0x0c596868(uVar3,0xff,0);
          func_0x0c596ca0(uVar3,0);
          func_0x0c5964c0(uVar3,0x130);
          func_0x0c595b38(uVar3,1,0);
          if (iVar4 == 0) {
            func_0x0c597290(uVar3,1,0xc,0x10);
          }
          else {
            uVar2 = func_0x0c597210(uVar2,iVar4 + -1);
            func_0x0c596ac8(uVar3,uVar2,0xd,0);
          }
          uVar2 = *(undefined4 *)(iVar5 + 0x24);
        }
        else {
          iVar4 = func_0x0c596478(uVar2);
          uVar3 = func_0x0c597170(uVar2);
          FUN_0c909364(uVar3,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar3,0xffffff,0);
          func_0x0c596868(uVar3,0xff,0);
          func_0x0c596ca0(uVar3,0);
          func_0x0c5964c0(uVar3,0x130);
          if (iVar4 == 0) {
            func_0x0c597290(uVar3,1,0xc,0x10);
          }
          else {
            uVar2 = func_0x0c597210(uVar2,iVar4 + -1);
            func_0x0c596ac8(uVar3,uVar2,0xd,0);
          }
          func_0x0c595b38(uVar3,1,0);
          uVar2 = *(undefined4 *)(iVar5 + 0x20);
        }
      }
      else {
        uVar3 = func_0x0c597170();
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar3,0xffffff,0);
        func_0x0c596868(uVar3,0xff,0);
        func_0x0c596ca0(uVar3,0);
        func_0x0c5964c0(uVar3,0x130);
        func_0x0c595b38(uVar3,1,0);
        func_0x0c597290(uVar3,1,0xc,0x10);
        uVar2 = *(undefined4 *)(iVar5 + 0x1c);
      }
      (*(code *)0x1c075625)(uVar3,uVar2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
  }
  return;
}


