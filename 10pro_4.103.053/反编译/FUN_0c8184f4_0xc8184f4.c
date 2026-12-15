// FUN_0c8184f4 @ 0xc8184f4  (thumb)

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

void FUN_0c8184f4(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = cRam20115166;
  iVar5 = *(int *)(*param_1 + 0x14);
  if (iVar5 == 0) {
    return;
  }
  cRam20115166 = 1;
  iVar2 = FUN_0c81e0f4();
  iVar2 = *(int *)(iVar2 + 4);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x28))(iVar2,iVar5);
  }
  piVar3 = (int *)FUN_0c81e0f4();
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    if (((cVar1 == '\0') || (iRam20115314 == 0)) || (iVar4 = func_0x0c597298(), iVar2 != iVar4)) {
      func_0x0c5972e8(iVar2);
      iVar2 = func_0x0c597170(iVar2);
      iVar5 = FUN_0c81e0f4();
      iVar5 = *(int *)(iVar5 + 8);
      FUN_0c909364(iVar2,0x20119f74,0xff,0);
      func_0x0c5966a0(iVar2,0xffffff,0);
      func_0x0c596868(iVar2,0x99,0);
      func_0x0c596ca0(iVar2,0);
      func_0x0c5964c0(iVar2,0x144);
      func_0x0c595b38(iVar2,1,0);
      func_0x0c597290(iVar2,1,6,0x18);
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
      iVar2 = iRam20115314;
    }
    (*(code *)0x1c075625)(iVar2,iVar5);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
  return;
}


