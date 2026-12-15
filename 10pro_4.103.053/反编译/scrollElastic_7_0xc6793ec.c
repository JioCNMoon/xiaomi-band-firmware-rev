// scrollElastic_7 @ 0xc6793ec  (thumb)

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

void scrollElastic_7(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5e2c0,0x2cc5eb3c);
  }
  else if (iRam20107c14 != 0) {
    func_0x0c5972e8();
    if (iRam20107c14 == 0) {
      return;
    }
    iVar1 = FUN_0c67bca4();
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc5e1c4);
      iVar1 = 0;
      uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0);
      func_0x0c596f60(uVar2,0,0);
      iVar3 = FUN_0c67bc44();
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc5e1d8,0x2cc5eb3c);
      }
      else {
        if (param_2 != 0) {
          if (2 < param_2) {
            param_2 = 3;
          }
          uVar5 = *(uint *)(iVar3 + 4);
          uVar7 = uVar5;
          if (uVar5 < 3) {
            uVar7 = 3;
          }
          uVar7 = uVar7 - 3;
          uStack_b0 = 0;
          uStack_ae = 0;
          if (uVar7 < uVar5) {
            do {
              while (*(int *)(*(int *)(iVar3 + 8) + uVar7 * 4) == 0) {
                FUN_0ca4ef40(3,0,0x2cc5e224,0x2cc5eb3c);
                uVar7 = uVar7 + 1;
                if (*(uint *)(iVar3 + 4) <= uVar7) goto LAB_0c6790fc;
              }
              iVar4 = FUN_0c9164e0();
              iVar6 = iVar1;
              if (iVar4 == 0) {
                iVar6 = iVar1 + 1;
                *(char *)((int)&uStack_b0 + iVar1) = (char)uVar7;
                if (param_2 <= iVar6) break;
              }
              uVar7 = uVar7 + 1;
              iVar1 = iVar6;
            } while (uVar7 < *(uint *)(iVar3 + 4));
LAB_0c6790fc:
            uVar2 = FUN_0c673f38(param_1);
            func_0x0c596248(uVar2,0x144,0x180);
            func_0x0c596f00(uVar2,0x28,0);
            func_0x0c596128(uVar2,1);
            func_0x0c595d68(uVar2,2,0);
            func_0x0c597290(uVar2,2,0,0x40);
          }
          else {
            uVar2 = FUN_0c673f38(param_1);
            func_0x0c596248(uVar2,0x144,0x180);
            func_0x0c596f00(uVar2,0x28,0);
            func_0x0c596128(uVar2,1);
            func_0x0c595d68(uVar2,2,0);
            func_0x0c597290(uVar2,2,0,0x40);
          }
          (*(code *)0x2c6c0d)(uVar2,0xc678f91,0x23,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc5e1f8,0x2cc5eb3c);
      }
    }
    return;
  }
  return;
}


