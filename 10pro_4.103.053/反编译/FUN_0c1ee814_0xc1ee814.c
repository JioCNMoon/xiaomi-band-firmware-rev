// FUN_0c1ee814 @ 0xc1ee814  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1dd4b0) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4b8) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4cc) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4e6) */
/* WARNING: Removing unreachable block (ram,0x0c1dd4f2) */
/* WARNING: Removing unreachable block (ram,0x0c1dd502) */
/* WARNING: Removing unreachable block (ram,0x0c1dd504) */
/* WARNING: Removing unreachable block (ram,0x0c1dd50a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd512) */
/* WARNING: Removing unreachable block (ram,0x0c1dd514) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51a) */
/* WARNING: Removing unreachable block (ram,0x0c1dd51e) */

undefined4 FUN_0c1ee814(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined2 uStack_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 auStack_43 [3];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [6];
  char cStack_22;
  char cStack_21;
  
  uVar4 = FUN_0c347c5c(param_2);
  FUN_0ca4ef40(4,0,0x2cbd20a8,0x2cbcb8a4,0x2cbc4b70,0x2cd7b174,uVar4);
  iVar5 = FUN_0c1ec570(param_2);
  if (iVar5 != 0) {
    uVar4 = FUN_0ca4ef40(4,0,0x2cbd20c0,0x2cbcb8a4,0x2cbc4b70,0x2cd7b174,uVar4);
    return uVar4;
  }
  FUN_0c1ed1f0();
  iVar5 = FUN_0c1ddcb0(param_2);
  iVar6 = FUN_0c1dd2d4(param_2,iVar5,2);
  if (iVar6 != 0xffff) {
    FUN_0c1db2d4(0x13,param_2);
    func_0x0c596e18(auStack_43,0,0x23);
    uStack_46 = *(undefined2 *)(param_2 + 1);
    uStack_4a = *param_2;
    uStack_4c = (undefined2)iVar6;
    uStack_44 = 0;
    FUN_0cab2f1c(1,&uStack_4c);
    if (iVar5 == 0) {
      uVar4 = FUN_0c1daf7c();
      iVar7 = FUN_0c347bf4(uVar4,param_2);
      if (iVar7 == 0) {
        FUN_0c1e4474(iVar6,0);
      }
    }
    uVar4 = FUN_0c1dd2d4();
    uStack_34 = FUN_0c347c5c(param_2);
    iStack_2c = 0;
    for (piVar8 = (int *)iRam200cec68; piVar8 != (int *)0x200cec68; piVar8 = (int *)*piVar8) {
      iStack_2c = iStack_2c + 1;
    }
    uStack_3c = 0x2cd78634;
    uStack_30 = 2;
    uStack_40 = 0x2cbe98d4;
    uStack_38 = uVar4;
    FUN_0ca4ef40(4,0,0x2cbcd1e0,0x2cbcb8a4);
    cStack_22 = (char)iVar5;
    cStack_21 = '\x01';
    FUN_0c347d28(auStack_28,param_2);
    piVar8 = (int *)iRam200cec68;
    while( true ) {
      if (piVar8 == (int *)0x200cec68) {
        uStack_40 = 0x2cbe98d4;
        uStack_3c = 0x2cd78634;
        FUN_0ca4ef40(3,0,0x2cbcd21c,0x2cbcb8a4);
        return 0;
      }
      iVar5 = FUN_0c347bf4(piVar8 + 2,auStack_28);
      if (((iVar5 == 0) && (*(char *)((int)piVar8 + 0x52) == cStack_22)) &&
         (*(char *)((int)piVar8 + 0x53) == cStack_21)) break;
      piVar8 = (int *)*piVar8;
    }
    piVar3 = (int *)*(int *)piVar8[0x1d];
    piVar2 = (int *)piVar8[0x1d];
    while( true ) {
      piVar1 = piVar3;
      if (piVar8 + 0x1d == piVar2) {
        uStack_40 = 0x2cbe98d4;
        uStack_3c = 0x2cd78634;
        FUN_0ca4ef40(3,0,0x2cbcd240,0x2cbcb8a4);
        return 0;
      }
      if ((char)piVar2[2] == '\x02') break;
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    piVar8 = (int *)piVar2[1];
    piVar1[1] = (int)piVar8;
    *piVar8 = *piVar2;
    FUN_0ca57f88();
    FUN_0c1dce68();
    return 1;
  }
  uVar4 = FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbc4b70,0x2cd7b174);
  return uVar4;
}


