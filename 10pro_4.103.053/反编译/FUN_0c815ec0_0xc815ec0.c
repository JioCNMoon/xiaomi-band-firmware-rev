// FUN_0c815ec0 @ 0xc815ec0  (thumb)

void FUN_0c815ec0(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = *(int **)(param_1 + 4);
  if (*(char *)((int)piVar4 + 0x2e) != '\0') {
    if (*param_2 == '\0') {
      piVar5 = (int *)piVar4[6];
      if (*(code **)(*piVar4 + 0x44) != (code *)0xc8152b9) {
                    /* WARNING: Could not recover jumptable at 0x0c815efc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar4 + 0x44))();
        return;
      }
      uVar1 = (**(code **)(*(int *)piVar4[10] + 0x10))();
      if (*(code **)(*piVar5 + 0x10) == (code *)0xc8150e5) {
        uVar2 = 0x2ccadcb0;
      }
      else {
        uVar2 = (**(code **)(*piVar5 + 0x10))(piVar5);
      }
      FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar1,uVar2);
      if (piVar5 != (int *)piVar4[10]) {
        (**(code **)(*(int *)piVar4[10] + 0xc))();
        piVar4[10] = (int)piVar5;
        if (*(code **)(*piVar5 + 8) != (code *)0xc8154d5) {
                    /* WARNING: Could not recover jumptable at 0x0c815e56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar5 + 8))(piVar5);
          return;
        }
        if (*(char *)(piVar5[1] + 0x2e) == '\0') {
          FUN_0c8176d4(3);
        }
        else {
          iVar3 = FUN_0c816158();
          FUN_0c8176d4(3,iVar3 + 0x1fb);
          (**(code **)(**(int **)(piVar5[1] + 8) + 0x10))();
        }
        FUN_0c8176d4(10,0);
        iVar3 = func_0x0c596ed8(0xc815a15,60000,piVar5[1]);
        piVar5[4] = iVar3;
      }
      return;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


