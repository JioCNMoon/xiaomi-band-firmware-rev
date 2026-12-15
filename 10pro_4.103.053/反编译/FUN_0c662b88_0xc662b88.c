// FUN_0c662b88 @ 0xc662b88  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c662b88(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 0x44);
  if ((param_2 == 0x12) && (iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xb8) != 0) {
      func_0x0c5972e8();
      FUN_0c6625e8(*(undefined4 *)(iVar6 + 0xb8),0);
    }
    if (*(int *)(iVar6 + 0xbc) != 0) {
      func_0x0c5972e8();
      FUN_0c662344(*(undefined4 *)(iVar6 + 0xbc),0);
    }
    if ((*(char *)(iVar6 + 0xc4) != '\0') && (*(int *)(iVar6 + 200) != 0)) {
      iVar9 = *(int *)(iVar6 + 0xcc);
      if (iVar9 != 0) {
        uVar5 = FUN_0ca41974(0x2cc59514);
        func_0x0c595c20(iVar9,uVar5);
      }
      iVar6 = *(int *)(iVar6 + 0xd0);
      if (iVar6 != 0) {
        iVar9 = FUN_0ca41974(0x2cc59530);
        if (*(int *)(iVar6 + 0x38) == 0) {
          return;
        }
        if (iVar9 != 0) {
          cVar1 = func_0x0c596100(iVar6,0,0x27);
          if (cVar1 != '\x01') {
            FUN_0c90948c(*(undefined4 *)(iVar6 + 0x38));
            if (*(int *)(iVar6 + 0x34) == 0) {
              uVar7 = 0xca;
            }
            else {
              uVar7 = 0xc5 - *(int *)(*(int *)(iVar6 + 0x34) + 0x44);
              uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
            }
            func_0x0c5964c0(*(undefined4 *)(iVar6 + 0x38),0x200007d1);
            func_0x0c596288(*(undefined4 *)(iVar6 + 0x38),uVar7,0);
            func_0x0c596ca0(*(undefined4 *)(iVar6 + 0x38),3);
            if (iVar9 != 0) {
              func_0x0c595c20(*(undefined4 *)(iVar6 + 0x38),iVar9);
              func_0x0c5974f0(iVar6);
            }
            uVar8 = *(undefined4 *)(iVar6 + 0x38);
            uVar5 = func_0x0c596de8(uVar8);
            func_0x0c5964c0(uVar8,uVar5);
            iVar2 = func_0x0c596de8(iVar6);
            iVar9 = *(int *)(iVar6 + 0x34);
            if (*(char *)(iVar6 + 0x51) == '\x02') {
              if (iVar9 == 0) {
                iVar3 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
                iVar9 = *(int *)(iVar6 + 0x38);
                iVar2 = (iVar2 - iVar3) / 2;
              }
              else {
                iVar3 = func_0x0c596de8();
                iVar4 = func_0x0c596de8(*(undefined4 *)(iVar6 + 0x38));
                iVar9 = *(int *)(iVar6 + 0x34);
                iVar2 = (iVar2 - (iVar3 + iVar4)) / 2;
              }
            }
            else {
              iVar2 = 0x10;
              if (iVar9 == 0) {
                iVar9 = *(int *)(iVar6 + 0x38);
              }
            }
            (*(code *)0x1c02afdd)(iVar9,1,iVar2,7);
            return;
          }
          (*(code *)0x2c5cf9)(iVar6,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
        return;
      }
    }
  }
  return;
}


