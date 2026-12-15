// FUN_0c74edc0 @ 0xc74edc0  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c74edc0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 auStack_20 [3];
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010d24c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda2d8,0x2cc87aa0,0x2cc52434);
  }
  else {
    FUN_0c9005fc(auStack_20,10);
    uVar4 = uRam2cdc3e9c;
    piVar1 = piRam2010d24c;
    *(undefined1 *)(piRam2010d24c + 10) = (undefined1)auStack_20[0];
    iVar8 = FUN_0ca41974(uVar4);
    piVar1[8] = iVar8;
    piVar1 = piRam2010d24c;
    iVar8 = FUN_0ca41974(uRam2cdc3e98);
    piVar2 = piRam2010d24c;
    piVar1[9] = iVar8;
    if (*piVar2 != 0) {
      if ((char)piVar2[0x16] == '\0') {
        iVar8 = FUN_0ca41974(0x2cc871c8);
      }
      else {
        iVar8 = FUN_0ca41974(0x2cc871dc);
      }
      iVar9 = *piRam2010d24c;
      if (*(int *)(iVar9 + 0x38) == 0) {
        return;
      }
      if (iVar8 == 0) {
        auStack_20[0] = 0x2cdc45f0;
        FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
        return;
      }
      cVar3 = func_0x0c596100(iVar9,0,0x27);
      if (cVar3 != '\x01') {
        FUN_0c90948c(*(undefined4 *)(iVar9 + 0x38));
        if (*(int *)(iVar9 + 0x34) == 0) {
          uVar10 = 0xca;
        }
        else {
          uVar10 = 0xc5 - *(int *)(*(int *)(iVar9 + 0x34) + 0x44);
          uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
        }
        func_0x0c5964c0(*(undefined4 *)(iVar9 + 0x38),0x200007d1);
        func_0x0c596288(*(undefined4 *)(iVar9 + 0x38),uVar10,0);
        func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x38),3);
        if (iVar8 != 0) {
          func_0x0c595c20(*(undefined4 *)(iVar9 + 0x38),iVar8);
          func_0x0c5974f0(iVar9);
        }
        uVar11 = *(undefined4 *)(iVar9 + 0x38);
        uVar4 = func_0x0c596de8(uVar11);
        func_0x0c5964c0(uVar11,uVar4);
        iVar5 = func_0x0c596de8(iVar9);
        iVar8 = *(int *)(iVar9 + 0x34);
        if (*(char *)(iVar9 + 0x51) == '\x02') {
          if (iVar8 == 0) {
            iVar6 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
            iVar8 = *(int *)(iVar9 + 0x38);
            iVar5 = (iVar5 - iVar6) / 2;
          }
          else {
            iVar6 = func_0x0c596de8();
            iVar7 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
            iVar8 = *(int *)(iVar9 + 0x34);
            iVar5 = (iVar5 - (iVar6 + iVar7)) / 2;
          }
        }
        else {
          iVar5 = 0x10;
          if (iVar8 == 0) {
            iVar8 = *(int *)(iVar9 + 0x38);
          }
        }
        (*(code *)0x1c02afdd)(iVar8,1,iVar5,7);
        return;
      }
      (*(code *)0x2c5cf9)(iVar9,0);
      return;
    }
  }
  return;
}


