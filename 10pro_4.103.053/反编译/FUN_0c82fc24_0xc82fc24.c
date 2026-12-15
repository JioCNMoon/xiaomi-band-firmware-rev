// FUN_0c82fc24 @ 0xc82fc24  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c82fc24(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  iVar1 = iRam201158f4;
  if (param_2 != 0x12) {
    return;
  }
  uRam201158f8 = 0x2ccb29a0;
  if (iRam201158f4 == 0) {
    return;
  }
  iVar7 = FUN_0ca41974();
  if (*(int *)(iVar1 + 0x38) == 0) {
    return;
  }
  if (iVar7 != 0) {
    cVar2 = func_0x0c596100(iVar1,0,0x27);
    if (cVar2 != '\x01') {
      FUN_0c90948c(*(undefined4 *)(iVar1 + 0x38));
      if (*(int *)(iVar1 + 0x34) == 0) {
        uVar8 = 0xca;
      }
      else {
        uVar8 = 0xc5 - *(int *)(*(int *)(iVar1 + 0x34) + 0x44);
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      }
      func_0x0c5964c0(*(undefined4 *)(iVar1 + 0x38),0x200007d1);
      func_0x0c596288(*(undefined4 *)(iVar1 + 0x38),uVar8,0);
      func_0x0c596ca0(*(undefined4 *)(iVar1 + 0x38),3);
      if (iVar7 != 0) {
        func_0x0c595c20(*(undefined4 *)(iVar1 + 0x38),iVar7);
        func_0x0c5974f0(iVar1);
      }
      uVar9 = *(undefined4 *)(iVar1 + 0x38);
      uVar3 = func_0x0c596de8(uVar9);
      func_0x0c5964c0(uVar9,uVar3);
      iVar4 = func_0x0c596de8(iVar1);
      iVar7 = *(int *)(iVar1 + 0x34);
      if (*(char *)(iVar1 + 0x51) == '\x02') {
        if (iVar7 == 0) {
          iVar5 = func_0x0c596de8(*(undefined4 *)(iVar1 + 0x38));
          iVar7 = *(int *)(iVar1 + 0x38);
          iVar4 = (iVar4 - iVar5) / 2;
        }
        else {
          iVar5 = func_0x0c596de8();
          iVar6 = func_0x0c596de8(*(undefined4 *)(iVar1 + 0x38));
          iVar7 = *(int *)(iVar1 + 0x34);
          iVar4 = (iVar4 - (iVar5 + iVar6)) / 2;
        }
      }
      else {
        iVar4 = 0x10;
        if (iVar7 == 0) {
          iVar7 = *(int *)(iVar1 + 0x38);
        }
      }
      (*(code *)0x1c02afdd)(iVar7,1,iVar4,7);
      return;
    }
    (*(code *)0x2c5cf9)(iVar1,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
  return;
}


