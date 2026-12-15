// FUN_0c7b5cc8 @ 0xc7b5cc8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b5d84: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b5dcc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b5e76: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b5eb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b5fdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b603a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b609e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b612e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b6142: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b624a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7b628c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b624e) */
/* WARNING: Removing unreachable block (ram,0x0c7b6146) */
/* WARNING: Removing unreachable block (ram,0x0c7b6150) */
/* WARNING: Removing unreachable block (ram,0x0c7b6176) */
/* WARNING: Removing unreachable block (ram,0x0c7b6184) */
/* WARNING: Removing unreachable block (ram,0x0c7b618a) */
/* WARNING: Removing unreachable block (ram,0x0c7b6194) */
/* WARNING: Removing unreachable block (ram,0x0c7b61a4) */
/* WARNING: Removing unreachable block (ram,0x0c7b61b6) */
/* WARNING: Removing unreachable block (ram,0x0c7b61bc) */
/* WARNING: Removing unreachable block (ram,0x0c7b61ca) */
/* WARNING: Removing unreachable block (ram,0x0c7b61f0) */
/* WARNING: Removing unreachable block (ram,0x0c7b6132) */
/* WARNING: Removing unreachable block (ram,0x0c7b60a2) */
/* WARNING: Removing unreachable block (ram,0x0c7b60b0) */
/* WARNING: Removing unreachable block (ram,0x0c7b60d6) */
/* WARNING: Removing unreachable block (ram,0x0c7b603e) */
/* WARNING: Removing unreachable block (ram,0x0c7b604c) */
/* WARNING: Removing unreachable block (ram,0x0c7b605c) */
/* WARNING: Removing unreachable block (ram,0x0c7b5fe0) */
/* WARNING: Removing unreachable block (ram,0x0c7b5fee) */
/* WARNING: Removing unreachable block (ram,0x0c7b6010) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ebc) */
/* WARNING: Removing unreachable block (ram,0x0c7b5eca) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ed2) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ed6) */
/* WARNING: Removing unreachable block (ram,0x0c7b62ce) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ee0) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ee6) */
/* WARNING: Removing unreachable block (ram,0x0c7b5e7a) */
/* WARNING: Removing unreachable block (ram,0x0c7b5dd0) */
/* WARNING: Removing unreachable block (ram,0x0c7b5dde) */
/* WARNING: Removing unreachable block (ram,0x0c7b5de6) */
/* WARNING: Removing unreachable block (ram,0x0c7b5dea) */
/* WARNING: Removing unreachable block (ram,0x0c7b5e1c) */
/* WARNING: Removing unreachable block (ram,0x0c7b5d88) */
/* WARNING: Removing unreachable block (ram,0x0c7b6290) */
/* WARNING: Removing unreachable block (ram,0x0c7b629e) */
/* WARNING: Removing unreachable block (ram,0x0c7b5b80) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ba6) */
/* WARNING: Removing unreachable block (ram,0x0c7b5baa) */
/* WARNING: Removing unreachable block (ram,0x0c7b5bb2) */
/* WARNING: Removing unreachable block (ram,0x0c7b5bb4) */
/* WARNING: Removing unreachable block (ram,0x0c7b5bc6) */
/* WARNING: Removing unreachable block (ram,0x0c7b5bf0) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c14) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c1a) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c1e) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c2e) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c30) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ca2) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c38) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c3a) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c62) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c64) */
/* WARNING: Removing unreachable block (ram,0x0c7b5ca8) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c70) */
/* WARNING: Removing unreachable block (ram,0x0c7b5c72) */
/* WARNING: Removing unreachable block (ram,0x0c7b5bcc) */
/* WARNING: Removing unreachable block (ram,0x0c7b5be0) */

void FUN_0c7b5cc8(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  
  piVar4 = (int *)FUN_0c7b0cb0();
  if ((piVar4 != (int *)0x0) && (iVar8 = *piVar4, iVar8 != 0)) {
    bVar2 = FUN_0c76ba24(0xb);
    bVar3 = FUN_0c76ba24(0xc);
    lVar9 = FUN_0c76ba24(5);
    if (lVar9 == 8) {
      *(undefined1 *)(iVar8 + 0x49) = 1;
      cVar1 = *(char *)(*piVar4 + 0x49);
    }
    else {
      *(bool *)(iVar8 + 0x49) = bVar3 < bVar2;
      cVar1 = *(char *)(*piVar4 + 0x49);
    }
    if (cVar1 == '\0') {
      uVar5 = FUN_0c909348(0x20119f5c);
      uVar7 = func_0x0c597170(param_1);
      func_0x0c595d58(uVar7,uVar5,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      func_0x0c596868(uVar7,0x99,0);
      func_0x0c595b38(uVar7,2,0);
      func_0x0c595c20(uVar7,0x2ccef414);
      uVar5 = 0x38;
    }
    else {
      uVar5 = FUN_0ca41974(0x2cc90bb4);
      uVar6 = FUN_0c909348(0x20119f8c);
      uVar7 = func_0x0c597170(param_1);
      func_0x0c595d58(uVar7,uVar6,0);
      func_0x0c5966a0(uVar7,0xffe61b,0);
      func_0x0c596868(uVar7,0xff,0);
      func_0x0c595b38(uVar7,2,0);
      func_0x0c595c20(uVar7,uVar5);
      uVar5 = 0x4c;
    }
    (*(code *)0x1c02afdd)(uVar7,2,0,uVar5);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4ef0);
  return;
}


