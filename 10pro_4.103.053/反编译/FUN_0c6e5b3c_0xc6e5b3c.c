// FUN_0c6e5b3c @ 0xc6e5b3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e5074: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e50ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e5078) */
/* WARNING: Removing unreachable block (ram,0x0c6e511e) */
/* WARNING: Removing unreachable block (ram,0x0c6e5080) */
/* WARNING: Removing unreachable block (ram,0x0c6e508a) */
/* WARNING: Removing unreachable block (ram,0x0c6e5090) */
/* WARNING: Removing unreachable block (ram,0x0c6e5094) */
/* WARNING: Removing unreachable block (ram,0x0c6e50b0) */
/* WARNING: Removing unreachable block (ram,0x0c6e50b6) */

void FUN_0c6e5b3c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char acStack_58 [64];
  
  if (param_2 == 0) {
    return;
  }
  if (piRam201098e0 != (int *)0x0) {
    if (param_3 == 0) {
      if (*(char *)(param_2 + 0x18e) == '\0') {
        piVar3 = piRam201098e0;
        if ((piRam201098e0[6] != 0) && (*(char *)((int)piRam201098e0 + 0x39) != '\0')) {
          func_0x0c596ec8();
          piVar3 = piRam201098e0;
          piRam201098e0[6] = 0;
        }
        if (piVar3[4] != 0) {
          func_0x0c596cf0(piVar3[4],1);
          piVar3 = piRam201098e0;
        }
        if (piVar3[5] != 0) {
          func_0x0c596cf0(piVar3[5],1);
        }
        iVar1 = func_0x0c596478(param_1);
        iVar4 = 0;
        if (iVar1 != 0) {
          do {
            uVar2 = func_0x0c597210(param_1,iVar4);
            iVar4 = iVar4 + 1;
            func_0x0c596cf0(uVar2,1);
          } while (iVar1 != iVar4);
        }
        uVar2 = func_0x0c597170(param_1,param_2);
        func_0x0c596248(uVar2,0x130,0x30);
        FUN_0c909364(uVar2,0x20119f74,0xff,0);
        func_0x0c595b38(uVar2,2,0);
        func_0x0c596ca0(uVar2,3);
        (*(code *)0x1c02afdd)(uVar2,2,0,0x1e);
        return;
      }
    }
    else {
      if (*(char *)(param_2 + 0x18e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c6e5c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piRam201098e0 + 0xc))();
        return;
      }
      if (piRam201098e0[7] != 0) {
        func_0x0c596470();
      }
      piVar3 = piRam201098e0;
      func_0x0c596e18(acStack_58,0,0x40);
      iVar1 = func_0x0c595db0(*(undefined4 *)piVar3[10]);
      if (iVar1 != 0) {
        FUN_0ca4ecfc(acStack_58,iVar1,0x40);
      }
      if ((acStack_58[0] == '\0') || (iVar1 = func_0x0c597140(acStack_58,param_2), iVar1 != 0)) {
        (**(code **)(*piRam201098e0 + 0xc))(*piRam201098e0,param_2);
      }
      else {
        func_0x0c5972e8(param_1);
        FUN_0c6e5748(param_1,param_2);
        FUN_0c6e513c();
      }
    }
  }
  return;
}


