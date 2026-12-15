// peru @ 0xc62625d  (thumb)

/* WARNING: Possible PIC construction at 0x0c62633c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c626316: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c626340) */
/* WARNING: Removing unreachable block (ram,0x0c62631a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void peru(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_3 + 0x2ec) + 1;
  *(int *)(param_3 + 0x2ec) = iVar4;
  if (param_1 == 0) {
    func_0x0c596e18(param_3 + 0xa0,0,0x24c);
    iVar4 = *(int *)(param_3 + 0x3c);
    if (iVar4 != 0) {
      piVar6 = (int *)(param_3 + 0x9c);
      puVar5 = (undefined4 *)(param_3 + 0xb8);
      iVar1 = 0;
      while( true ) {
        iVar3 = (**(code **)(iVar4 + 0x24))(iVar1);
        iVar4 = iVar3;
        if (0x13 < iVar3) {
          iVar4 = 0x14;
        }
        piVar6 = piVar6 + 1;
        *piVar6 = iVar4;
        if (0 < iVar3) {
          iVar3 = 0;
          puVar7 = puVar5;
          do {
            uVar2 = (**(code **)(*(int *)(param_3 + 0x3c) + 0x28))(iVar1,iVar3);
            iVar3 = iVar3 + 1;
            puVar7 = puVar7 + 1;
            *puVar7 = uVar2;
          } while (iVar3 < iVar4);
        }
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 0x14;
        if (iVar1 == 7) break;
        iVar4 = *(int *)(param_3 + 0x3c);
      }
    }
    func_0x0c596140(param_3 + 0x60,param_3 + 0xa0);
    if (*(int *)(param_3 + 0x3c) == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = (**(code **)(*(int *)(param_3 + 0x3c) + 0x1c))();
    }
    iVar1 = param_3 + 0x80;
    iVar3 = func_0x0c596428(iVar1);
    if (iVar3 != iVar4) goto SUB_0c596508;
LAB_0c62630c:
    iVar4 = *(int *)(param_3 + 0x2ec);
  }
  else if (param_1 == 1) {
    iVar4 = 1;
    if (*(int *)(param_3 + 0x3c) != 0) {
      iVar4 = (**(code **)(*(int *)(param_3 + 0x3c) + 0x1c))();
    }
    iVar1 = param_3 + 0x80;
    iVar3 = func_0x0c596428(iVar1);
    if (iVar3 != iVar4) goto SUB_0c596508;
    goto LAB_0c62630c;
  }
  iVar1 = param_3 + 0x40;
SUB_0c596508:
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(iVar1,iVar4);
  return;
}


