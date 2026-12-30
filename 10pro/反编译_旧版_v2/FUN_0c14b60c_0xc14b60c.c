// FUN_0c14b60c @ 0xc14b60c  (FUN_0c3a2658)

int * FUN_0c14b60c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uStack_20;
  int iStack_1c;
  uint uStack_18;
  
  iVar1 = _z(1,&uStack_20);
  if (iVar1 == 0) {
    uVar4 = (uint)((ulonglong)uStack_20 * 1000000000);
    *param_1 = uVar4 + uStack_18;
    param_1[1] = iStack_1c * 1000000000 + (int)((ulonglong)uStack_20 * 1000000000 >> 0x20) +
                 ((int)uStack_18 >> 0x1f) + (uint)CARRY4(uVar4,uStack_18);
    return param_1;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  uVar5 = 0xc14b64d;
  uVar6 = func_0x0c15f0cc(*puVar2,0x2cb2caec);
  piVar3 = (int *)func_0x0c144fa0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),*param_3,param_3[1],
                                  param_3[4],uVar5);
  return piVar3;
}


