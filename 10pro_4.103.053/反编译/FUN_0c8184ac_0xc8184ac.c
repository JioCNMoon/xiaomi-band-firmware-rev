// FUN_0c8184ac @ 0xc8184ac  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c81c4d6) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f4) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f8) */
/* WARNING: Removing unreachable block (ram,0x0c81c98c) */
/* WARNING: Removing unreachable block (ram,0x0c81c994) */
/* WARNING: Removing unreachable block (ram,0x0c81c99e) */
/* WARNING: Removing unreachable block (ram,0x0c81c9a6) */
/* WARNING: Removing unreachable block (ram,0x0c81c4dc) */
/* WARNING: Removing unreachable block (ram,0x0c81c4f0) */
/* WARNING: Removing unreachable block (ram,0x0c81c502) */
/* WARNING: Removing unreachable block (ram,0x0c81c9de) */
/* WARNING: Removing unreachable block (ram,0x0c81c640) */
/* WARNING: Removing unreachable block (ram,0x0c81c646) */
/* WARNING: Removing unreachable block (ram,0x0c81c652) */
/* WARNING: Removing unreachable block (ram,0x0c81c6be) */
/* WARNING: Removing unreachable block (ram,0x0c81c730) */
/* WARNING: Removing unreachable block (ram,0x0c81c736) */
/* WARNING: Removing unreachable block (ram,0x0c81ca0c) */
/* WARNING: Removing unreachable block (ram,0x0c81c790) */
/* WARNING: Removing unreachable block (ram,0x0c81c79c) */
/* WARNING: Removing unreachable block (ram,0x0c81c6c2) */
/* WARNING: Removing unreachable block (ram,0x0c81c9f0) */
/* WARNING: Removing unreachable block (ram,0x0c81c712) */
/* WARNING: Removing unreachable block (ram,0x0c81c71e) */
/* WARNING: Removing unreachable block (ram,0x0c81c662) */
/* WARNING: Removing unreachable block (ram,0x0c81ca28) */

void FUN_0c8184ac(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  uRam20115166 = 1;
  if (((*(char *)(iVar5 + 0x38) != '\0') && (*(int *)(iVar5 + 0x58) != 0)) &&
     (iVar1 = FUN_0ca4ea60(*(int *)(iVar5 + 0x58),0x2ccaf544), iVar1 != 0)) {
    piVar2 = (int *)FUN_0c81e0f4();
    if (*piVar2 != 0) {
      uVar3 = FUN_0c819640(*piVar2,0x148,0x200007d1);
      func_0x0c5973a8(uVar3,0);
      uVar4 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar4,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c596868(uVar4,0xff,0);
      func_0x0c596ca0(uVar4,0);
      func_0x0c5964c0(uVar4,0x130);
      func_0x0c595b38(uVar4,1,0);
      func_0x0c597290(uVar4,1,0xc,0x10);
      iVar1 = *(int *)(iVar5 + 0x3c);
      if (iVar1 == 0) {
        if (*(ushort *)(iVar5 + 0x48) < 2) {
          return;
        }
        if (*(ushort *)(iVar5 + 0x50) < 2) {
          return;
        }
        uVar3 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar3,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar3,0xffffff,0);
        func_0x0c596868(uVar3,0x99,0);
        func_0x0c596ca0(uVar3,0);
        func_0x0c5964c0(uVar3,0x130);
        func_0x0c596ac8(uVar3,uVar4,0xe,0);
        func_0x0c595b38(uVar3,1,0);
        iVar1 = *(int *)(*(int *)(iVar5 + 0x4c) + 0xc);
        uVar4 = uVar3;
      }
      (*(code *)0x1c075625)(uVar4,iVar1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
  }
  return;
}


