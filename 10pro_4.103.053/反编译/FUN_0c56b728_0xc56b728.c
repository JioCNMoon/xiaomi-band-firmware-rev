// FUN_0c56b728 @ 0xc56b728  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56b728(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_4;
  
  pcVar6 = param_1 + 8;
  if (*param_1 == '\0') {
    func_0x0c595e30(pcVar6,param_2,0xa0);
    *param_1 = '\x01';
    if (param_1[0xa8] == '\0') goto LAB_0c56b74a;
LAB_0c56b770:
    iVar3 = *(int *)(param_1 + 0xb8);
    iVar7 = *(int *)(param_1 + 0xbc);
    iVar5 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 == iVar7 && iVar5 == iVar3) {
      if (param_1[0x10] != param_1[0xc0]) {
        FUN_0ca4ef40(6,0,0x2cc31730,0x2cc3162c,param_1[0x10],param_1[0xc0]);
        if ((*param_1 == '\0') || (param_1[0xa8] == '\0')) goto LAB_0c56b74a;
        iVar5 = *(int *)(param_1 + 8);
        iVar4 = *(int *)(param_1 + 0xc);
        iVar3 = *(int *)(param_1 + 0xb8);
        iVar7 = *(int *)(param_1 + 0xbc);
      }
      if ((iVar4 == iVar7 && iVar5 == iVar3) && (param_1[0x10] == param_1[0xc0])) {
        FUN_0ca4ef40(6,0,0x2cc31770,0x2cc3162c);
        if (*(int *)(param_1 + 0xe8) != 0) {
          FUN_0c5613e4();
          FUN_0c561020(param_1 + 0xf4,*(undefined4 *)(param_1 + 0xe8));
          param_1[0xe8] = '\0';
          param_1[0xe9] = '\0';
          param_1[0xea] = '\0';
          param_1[0xeb] = '\0';
        }
        if (*param_1 == '\0') {
          FUN_0ca3dfe4(0x2cc31698,0x6b);
        }
        else if (*(code **)(param_1 + 0xf0) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c56b85a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0xf0))(*(undefined4 *)(param_1 + 0xec),pcVar6,param_1 + 0xa8,0);
          return;
        }
        uVar1 = 3;
        uVar2 = 0x2cc316d8;
        goto LAB_0c56b758;
      }
      goto LAB_0c56b74a;
    }
    FUN_0ca4ef40(4,0,0x2cc31714,0x2cc3162c,iVar3,iVar7);
    if (param_1[0xa8] == '\0') goto LAB_0c56b74a;
    param_1[0xa8] = '\0';
    iVar4 = *(int *)(param_1 + 0xe8);
  }
  else {
    func_0x0c595e30(pcVar6,param_2,0xa0);
    if (param_1[0xa8] != '\0') goto LAB_0c56b770;
LAB_0c56b74a:
    iVar4 = *(int *)(param_1 + 0xe8);
  }
  if (iVar4 == 0) {
    puStack_24 = (undefined4 *)0x1;
    uStack_20 = _FUN_0c56b884;
    pcStack_1c = param_1;
    uVar1 = FUN_0c560fb0(param_1 + 0xf4,1,3000,0,0,&uStack_20);
    *(undefined4 *)(param_1 + 0xe8) = uVar1;
  }
  uVar1 = 6;
  uVar2 = 0x2cc31780;
LAB_0c56b758:
  uStack_4 = 0x2cc3162c;
  iVar4 = FUN_0ca4efc4();
  if (iVar4 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar1,0,uVar2,&puStack_24);
  }
  return;
}


