// fc_handoff_cleanup @ 0xc6ef021  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fc_handoff_cleanup(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x24);
  func_0x0ca4ef40(6,0,_DAT_0c8a341c,_DAT_0c8a3418,_DAT_0c8a3414);
  iVar3 = func_0x0c597308(_DAT_0c8a3420);
  uVar1 = _DAT_0c8a3420;
  if (iVar3 != 0) {
    do {
      piVar4 = (int *)func_0x0c597308(iVar3);
      if ((piVar4 != (int *)0x0) && (iVar5 == piVar4[1] && iVar2 == *piVar4)) {
        iVar2 = func_0x0c597308(iVar3);
        while( true ) {
          if (iVar2 == 0) {
            return;
          }
          if (iVar6 == *(int *)(iVar2 + 8)) break;
          iVar2 = func_0x0c597628(iVar3);
        }
        if (*(code **)(iVar2 + 0x48) == (code *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c8a3410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0x48))(iVar2,*(undefined4 *)(iVar2 + 0x68));
        return;
      }
      iVar3 = func_0x0c597628(uVar1,iVar3);
    } while (iVar3 != 0);
  }
  return;
}


