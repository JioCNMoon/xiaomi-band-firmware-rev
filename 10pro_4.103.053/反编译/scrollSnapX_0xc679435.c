// scrollSnapX @ 0xc679435  (thumb)

/* WARNING: Possible PIC construction at 0x0c679142: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6791a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6791e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c67927e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6791e4) */
/* WARNING: Removing unreachable block (ram,0x0c6791a4) */
/* WARNING: Removing unreachable block (ram,0x0c679146) */
/* WARNING: Removing unreachable block (ram,0x0c67914a) */
/* WARNING: Removing unreachable block (ram,0x0c679306) */
/* WARNING: Removing unreachable block (ram,0x0c67930e) */
/* WARNING: Removing unreachable block (ram,0x0c679326) */
/* WARNING: Removing unreachable block (ram,0x0c679152) */
/* WARNING: Removing unreachable block (ram,0x0c679282) */
/* WARNING: Removing unreachable block (ram,0x0c6792d8) */
/* WARNING: Removing unreachable block (ram,0x0c6792ea) */
/* WARNING: Removing unreachable block (ram,0x0c679162) */
/* WARNING: Removing unreachable block (ram,0x0c679174) */
/* WARNING: Removing unreachable block (ram,0x0c679302) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined4 uStack_20;
  
  piVar1 = _DAT_0c679494;
  if (param_1 == 0) {
    uStack_20 = _DAT_0c679498;
    func_0x0ca4ef40(3,0,_DAT_0c6794a4,_DAT_0c67949c);
  }
  else {
    if (*_DAT_0c679494 == 0) {
      iVar6 = func_0x0c596910();
      *piVar1 = iVar6;
      if (iVar6 == 0) {
        uStack_20 = _DAT_0c679498;
        func_0x0ca4ef40(3,0,_DAT_0c6794a0,_DAT_0c67949c);
        return;
      }
    }
    iVar6 = func_0x0c67bca4();
    if (iVar6 != 0) {
      if (*_DAT_0c67934c == 0) {
        return;
      }
      iVar6 = func_0x0c67bca4();
      if (iVar6 != 0) {
        uVar2 = func_0x0ca41974(_DAT_0c679350);
        iVar6 = 0;
        uVar2 = func_0x0c5f96d8(param_1,uVar2,0,0);
        func_0x0c596f60(uVar2,0,0);
        iVar3 = func_0x0c67bc44();
        uVar2 = _DAT_0c67937c;
        if (iVar3 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c67938c,_DAT_0c67937c);
        }
        else {
          if (param_2 != 0) {
            if (2 < param_2) {
              param_2 = 3;
            }
            uVar7 = *(uint *)(iVar3 + 4);
            uVar9 = uVar7;
            if (uVar7 < 3) {
              uVar9 = 3;
            }
            uVar9 = uVar9 - 3;
            uStack_b0 = 0;
            uStack_ae = 0;
            if (uVar9 < uVar7) {
              do {
                while (*(int *)(*(int *)(iVar3 + 8) + uVar9 * 4) == 0) {
                  func_0x0ca4ef40(3,0,_DAT_0c679354,uVar2);
                  uVar9 = uVar9 + 1;
                  if (*(uint *)(iVar3 + 4) <= uVar9) goto LAB_0c6790fc;
                }
                iVar4 = func_0x0c9164e0();
                iVar8 = iVar6;
                if (iVar4 == 0) {
                  iVar8 = iVar6 + 1;
                  *(char *)((int)&uStack_b0 + iVar6) = (char)uVar9;
                  if (param_2 <= iVar8) break;
                }
                uVar9 = uVar9 + 1;
                iVar6 = iVar8;
              } while (uVar9 < *(uint *)(iVar3 + 4));
LAB_0c6790fc:
              uVar5 = func_0x0c673f38(param_1);
              func_0x0c596248(uVar5,0x144,0x180);
              func_0x0c596f00(uVar5,0x28,0);
              func_0x0c596128(uVar5,1);
              func_0x0c595d68(uVar5,2,0);
              func_0x0c597290(uVar5,2,0,0x40);
              uVar2 = _DAT_0c679358;
            }
            else {
              uVar5 = func_0x0c673f38(param_1);
              func_0x0c596248(uVar5,0x144,0x180);
              func_0x0c596f00(uVar5,0x28,0);
              func_0x0c596128(uVar5,1);
              func_0x0c595d68(uVar5,2,0);
              func_0x0c597290(uVar5,2,0,0x40);
              uVar2 = _DAT_0c6793e8;
            }
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*_DAT_0c595e54)(uVar5,uVar2,0x23,0);
            return;
          }
          func_0x0ca4ef40(3,0,_DAT_0c679390,_DAT_0c67937c);
        }
      }
      return;
    }
  }
  return;
}


