// FUN_0c4ee2fc @ 0xc4ee2fc  (thumb)

void FUN_0c4ee2fc(undefined4 param_1,int param_2)

{
  int *piStack_14;
  
  if (param_2 == 0) {
    return;
  }
  if (4 < *(byte *)(param_2 + 0x38)) {
    *(undefined4 *)(*(int *)(param_2 + 0xc) + 4) = 0;
  }
  piStack_14 = (int *)FUN_0c9c1e5c(8);
  if (piStack_14 != (int *)0x0) {
    *piStack_14 = 0x2cdb4c68;
    piStack_14[1] = param_2;
  }
  FUN_0c4edd64(param_1,&piStack_14);
  if (piStack_14 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4ee340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piStack_14 + 4))();
    return;
  }
  return;
}


