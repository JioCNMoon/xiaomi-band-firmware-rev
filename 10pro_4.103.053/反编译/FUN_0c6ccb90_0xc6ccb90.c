// FUN_0c6ccb90 @ 0xc6ccb90  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c6ccb90(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar7 = *(int *)(param_1 + 0x44);
  if ((iVar7 == 0) || (*(char *)(iVar7 + 0x20) == '\0')) {
    return;
  }
  if (*(int *)(iVar7 + 0x14) == 0x16) {
    uVar5 = 0x2cc6d868;
  }
  else {
    uVar5 = 0x2cc6d878;
  }
  iVar6 = FUN_0ca41974(uVar5);
  iVar7 = *(int *)(iVar7 + 4);
  if (*(int *)(iVar7 + 0x38) != 0) {
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
      return;
    }
    cVar1 = func_0x0c596100(iVar7,0,0x27);
    if (cVar1 != '\x01') {
      FUN_0c90948c(*(undefined4 *)(iVar7 + 0x38));
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar8 = 0xca;
      }
      else {
        uVar8 = 0xc5 - *(int *)(*(int *)(iVar7 + 0x34) + 0x44);
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      }
      func_0x0c5964c0(*(undefined4 *)(iVar7 + 0x38),0x200007d1);
      func_0x0c596288(*(undefined4 *)(iVar7 + 0x38),uVar8,0);
      func_0x0c596ca0(*(undefined4 *)(iVar7 + 0x38),3);
      if (iVar6 != 0) {
        func_0x0c595c20(*(undefined4 *)(iVar7 + 0x38),iVar6);
        func_0x0c5974f0(iVar7);
      }
      uVar9 = *(undefined4 *)(iVar7 + 0x38);
      uVar5 = func_0x0c596de8(uVar9);
      func_0x0c5964c0(uVar9,uVar5);
      iVar2 = func_0x0c596de8(iVar7);
      iVar6 = *(int *)(iVar7 + 0x34);
      if (*(char *)(iVar7 + 0x51) == '\x02') {
        if (iVar6 == 0) {
          iVar3 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
          iVar6 = *(int *)(iVar7 + 0x38);
          iVar2 = (iVar2 - iVar3) / 2;
        }
        else {
          iVar3 = func_0x0c596de8();
          iVar4 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
          iVar6 = *(int *)(iVar7 + 0x34);
          iVar2 = (iVar2 - (iVar3 + iVar4)) / 2;
        }
      }
      else {
        iVar2 = 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(iVar7 + 0x38);
        }
      }
      (*(code *)0x1c02afdd)(iVar6,1,iVar2,7);
      return;
    }
    (*(code *)0x2c5cf9)(iVar7,0);
    return;
  }
  return;
}


