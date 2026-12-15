// FUN_0c73ae20 @ 0xc73ae20  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c73ae20(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc85934,0x2cc87ddc);
  if (piRam2010cb3c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc);
    return;
  }
  iVar7 = *piRam2010cb3c;
  iVar6 = FUN_0ca41974(uRam2cdc3dac);
  if (*(int *)(iVar7 + 0x38) == 0) {
    return;
  }
  if (iVar6 != 0) {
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
      uVar2 = func_0x0c596de8(uVar9);
      func_0x0c5964c0(uVar9,uVar2);
      iVar3 = func_0x0c596de8(iVar7);
      iVar6 = *(int *)(iVar7 + 0x34);
      if (*(char *)(iVar7 + 0x51) == '\x02') {
        if (iVar6 == 0) {
          iVar4 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
          iVar6 = *(int *)(iVar7 + 0x38);
          iVar3 = (iVar3 - iVar4) / 2;
        }
        else {
          iVar4 = func_0x0c596de8();
          iVar5 = func_0x0c596de8(*(undefined4 *)(iVar7 + 0x38));
          iVar6 = *(int *)(iVar7 + 0x34);
          iVar3 = (iVar3 - (iVar4 + iVar5)) / 2;
        }
      }
      else {
        iVar3 = 0x10;
        if (iVar6 == 0) {
          iVar6 = *(int *)(iVar7 + 0x38);
        }
      }
      (*(code *)0x1c02afdd)(iVar6,1,iVar3,7);
      return;
    }
    (*(code *)0x2c5cf9)(iVar7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
  return;
}


