// FUN_0c70ee4e @ 0xc70ee4e  (FUN_0c3a2658)

undefined4 FUN_0c70ee4e(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_18;
  uint uStack_14;
  
  uStack_18 = *param_3;
  uVar2 = param_3[1];
  uStack_14 = uVar2 & 0xff | (uVar2 >> 8 & 0xff) << 8 | (uVar2 >> 0x10 & 0xff) << 0x10 |
              uVar2 & 0xff000000;
  uVar2 = param_1[3];
  if ((code *)*param_1 == (code *)0x0) {
LAB_0c70ee90:
    param_1[3] = uVar2 + 8;
    return 1;
  }
  if ((uVar2 < 0xfffffff8) && (uVar2 + 8 <= (uint)param_1[2])) {
    iVar1 = (*(code *)*param_1)(param_1,&uStack_18,8);
    if (iVar1 != 0) {
      uVar2 = param_1[3];
      goto LAB_0c70ee90;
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


