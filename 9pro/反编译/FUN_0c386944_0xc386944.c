// FUN_0c386944 @ 0xc386944  (thumb)

void FUN_0c386944(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c38ed44(param_2);
  if (iVar1 == 0) {
    iVar1 = update_blood_pressure_by_unit(param_2);
    if (iVar1 == 0) {
      iVar2 = FUN_0c38f1c4(param_1,param_2);
      *(int *)(param_1 + 0xb8) = iVar2;
      iVar1 = *(int *)(param_1 + 0x60);
      if ((*(int *)(param_1 + 0x60) <= iVar2) &&
         (iVar1 = *(int *)(param_1 + 0x68), iVar2 <= *(int *)(param_1 + 0x68))) {
        iVar1 = iVar2;
      }
      FUN_0c1b913a(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar1);
      renderer_set_widget(param_1,0xab,iVar2,0);
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_0c065b16(param_2);
      renderer_set_widget(param_1,0xab,iVar2,1);
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
    iVar2 = 0;
  }
  FUN_0c469070(param_1 + 0x224,0xab,iVar2,uVar3);
  return;
}


