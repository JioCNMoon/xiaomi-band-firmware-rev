// FUN_0c815cac @ 0xc815cac  (thumb)

void FUN_0c815cac(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_0c8176d4(5);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x2f) = 1;
  if ((*(char *)(*param_2 + 2) != '\0') && (*(char *)(*param_2 + 4) != '\0')) {
    piVar4 = *(int **)(param_1 + 4);
    piVar5 = (int *)piVar4[7];
    if (*(code **)(*piVar4 + 0x44) != (code *)0xc8152b9) {
                    /* WARNING: Could not recover jumptable at 0x0c815cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x44))();
      return;
    }
    uVar1 = (**(code **)(*(int *)piVar4[10] + 0x10))();
    if (*(code **)(*piVar5 + 0x10) == (code *)0xc8150f9) {
      uVar2 = 0x2ccadcbc;
    }
    else {
      uVar2 = (**(code **)(*piVar5 + 0x10))(piVar5);
    }
    FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar1,uVar2);
    if (piVar5 != (int *)piVar4[10]) {
      (**(code **)(*(int *)piVar4[10] + 0xc))();
      piVar4[10] = (int)piVar5;
      if (*(code **)(*piVar5 + 8) != (code *)0xc815521) {
                    /* WARNING: Could not recover jumptable at 0x0c815c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar5 + 8))(piVar5);
        return;
      }
      if (*(char *)(piVar5[1] + 0x2e) == '\0') {
        FUN_0c8176d4(4);
      }
      else {
        iVar3 = FUN_0c816158();
        FUN_0c8176d4(4,iVar3 + 0x1fb);
      }
      iVar3 = func_0x0c596ed8(0xc8158c1,5000,piVar5[1]);
      piVar5[3] = iVar3;
    }
    return;
  }
  return;
}


