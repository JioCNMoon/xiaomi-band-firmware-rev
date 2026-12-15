// FUN_0c2ad4ac @ 0xc2ad4ac  (thumb)

void FUN_0c2ad4ac(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c29cf04(param_2,param_1,0x2cc76404);
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    for (iVar2 = param_1[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar1 == iVar2) {
        FUN_0c296ea0(param_1,iVar1,param_2,0);
        break;
      }
    }
    *piVar3 = 0;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c2ad4fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
    return;
  }
  return;
}


