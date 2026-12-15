// FUN_0c61369c @ 0xc61369c  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f93ea: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5f9836: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f93ee) */
/* WARNING: Removing unreachable block (ram,0x0c5f983a) */
/* WARNING: Removing unreachable block (ram,0x0c5f8228) */
/* WARNING: Removing unreachable block (ram,0x0c5f8246) */
/* WARNING: Removing unreachable block (ram,0x0c5f8234) */

void FUN_0c61369c(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_58 [56];
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x10);
  if (iVar9 != 0) {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      iVar6 = FUN_0c8a4fc0(0x28);
      if (*(int *)(iVar9 + 0x38) == 0) {
        return;
      }
      if (iVar6 != 0) {
        cVar2 = func_0x0c596100(iVar9,0,0x27);
        if (cVar2 != '\x01') {
          FUN_0c90948c(*(undefined4 *)(iVar9 + 0x38));
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar7 = 0xca;
          }
          else {
            uVar7 = 0xc5 - *(int *)(*(int *)(iVar9 + 0x34) + 0x44);
            uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
          }
          func_0x0c5964c0(*(undefined4 *)(iVar9 + 0x38),0x200007d1);
          func_0x0c596288(*(undefined4 *)(iVar9 + 0x38),uVar7,0);
          func_0x0c596ca0(*(undefined4 *)(iVar9 + 0x38),3);
          if (iVar6 != 0) {
            func_0x0c595c20(*(undefined4 *)(iVar9 + 0x38),iVar6);
            func_0x0c5974f0(iVar9);
          }
          uVar8 = *(undefined4 *)(iVar9 + 0x38);
          uVar5 = func_0x0c596de8(uVar8);
          func_0x0c5964c0(uVar8,uVar5);
          iVar10 = func_0x0c596de8(iVar9);
          iVar6 = *(int *)(iVar9 + 0x34);
          if (*(char *)(iVar9 + 0x51) == '\x02') {
            if (iVar6 == 0) {
              iVar3 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
              iVar6 = *(int *)(iVar9 + 0x38);
              iVar10 = (iVar10 - iVar3) / 2;
            }
            else {
              iVar3 = func_0x0c596de8();
              iVar4 = func_0x0c596de8(*(undefined4 *)(iVar9 + 0x38));
              iVar6 = *(int *)(iVar9 + 0x34);
              iVar10 = (iVar10 - (iVar3 + iVar4)) / 2;
            }
          }
          else {
            iVar10 = 0x10;
            if (iVar6 == 0) {
              iVar6 = *(int *)(iVar9 + 0x38);
            }
          }
          (*(code *)0x1c02afdd)(iVar6,1,iVar10,7);
          return;
        }
        (*(code *)0x2c5cf9)(iVar9,0);
        return;
      }
      uStack_20 = 0x2cdc45f0;
      FUN_0ca4ef40(3,0,0x2cc4505c,0x2cc45020);
      return;
    }
    if (*(int *)(param_1 + 0x24) < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      iVar6 = *(int *)(param_1 + 0x28);
      iVar10 = iVar6 + *(int *)(param_1 + 0x24) * 0x1c;
      do {
        pcVar1 = (char *)(iVar6 + 8);
        iVar6 = iVar6 + 0x1c;
        if (*pcVar1 != '\0') {
          iVar9 = iVar9 + 1;
        }
      } while (iVar6 != iVar10);
    }
    func_0x0c596e18(auStack_58,0,0x40);
    uVar5 = FUN_0ca41990(0x2cc49d4c,0x2cc49d38,iVar9);
    FUN_0ca46938(auStack_58,0x40,uVar5,iVar9);
    FUN_0c5f97ec(*(undefined4 *)(param_1 + 0x10),auStack_58);
  }
  return;
}


