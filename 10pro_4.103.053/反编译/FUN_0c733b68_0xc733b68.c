// FUN_0c733b68 @ 0xc733b68  (thumb)

void FUN_0c733b68(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined8 uVar6;
  
  if ((param_3 == 0) || (param_1 != 0)) {
    return;
  }
  if (param_2 != 0) {
    func_0x0c596508(param_3 + 0x10,*(undefined4 *)(param_2 + 0x10));
    uVar1 = FUN_0c8a60b8();
    func_0x0c596508(param_3 + 0x30,uVar1);
    iVar2 = *(int *)(param_2 + 0x10);
    uVar1 = FUN_0c733584(param_3 + 0x118,iVar2);
    *(undefined4 *)(param_3 + 0xd0) = uVar1;
    func_0x0c596140(param_3 + 0xb0);
    bVar3 = *(char *)(param_3 + 0x118) == '\0';
    bVar4 = *(char *)(param_3 + 0x119) == '\0';
    fVar5 = (float)((uint)bVar4 * ((uint)bVar3 * 0x410dc28f + (uint)!bVar3 * 0x41e6e148) +
                   (uint)!bVar4 * ((uint)bVar3 * 0x4122e147 + (uint)!bVar3 * 0x41f170a4));
    if (*(char *)(param_3 + 0x123) != '\0') {
      fVar5 = fVar5 + 1.6;
    }
    if (*(char *)(param_3 + 0x122) != '\0') {
      fVar5 = fVar5 + 5.6;
    }
    if (*(char *)(param_3 + 0x124) != '\0') {
      fVar5 = fVar5 + 1.5;
    }
    if (*(char *)(param_3 + 0x125) != '\0') {
      fVar5 = fVar5 + 3.2;
    }
    if (*(char *)(param_3 + 0x126) != '\0') {
      fVar5 = fVar5 + 1.5;
    }
    uVar6 = FUN_0ca9d35c((221.0 / fVar5) * (float)(longlong)iVar2);
    FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x47ae147b,0x3f847ae1);
    uVar1 = FUN_0ca9d9fc();
    *(undefined4 *)(param_3 + 0x114) = uVar1;
    func_0x0c596140(param_3 + 0xf4,param_3 + 0x114);
  }
  if (*(code **)(param_3 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c733c72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 + 4))(0,param_2,*(undefined4 *)(param_3 + 8));
    return;
  }
  return;
}


