// FUN_0c70edf0 @ 0xc70edf0  (FUN_0c3a2658)

undefined4 FUN_0c70edf0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = *param_3;
  uVar2 = param_1[3];
  if ((code *)*param_1 == (code *)0x0) {
LAB_0c70ee18:
    param_1[3] = uVar2 + 4;
    return 1;
  }
  if ((uVar2 < 0xfffffffc) && (uVar2 + 4 <= (uint)param_1[2])) {
    iVar1 = (*(code *)*param_1)(param_1,auStack_14);
    if (iVar1 != 0) {
      uVar2 = param_1[3];
      goto LAB_0c70ee18;
    }
    iVar1 = param_1[4];
    if (iVar1 == 0) {
      iVar1 = 0x2cc205e4;
    }
    param_1[4] = iVar1;
  }
  else {
    iVar1 = param_1[4];
    if (iVar1 == 0) {
      iVar1 = 0x2cc20790;
    }
    param_1[4] = iVar1;
  }
  return 0;
}


