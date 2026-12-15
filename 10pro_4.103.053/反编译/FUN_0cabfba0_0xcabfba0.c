// FUN_0cabfba0 @ 0xcabfba0  (thumb)

undefined4 FUN_0cabfba0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd0edec);
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
    uVar3 = 0xcab2fe9;
  }
  else {
    uVar3 = 0xcab3135;
  }
  FUN_0cabfca0(param_1,uVar3,0xcabf3f1);
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = FUN_0c914ed4(8);
  *(int *)(iVar4 + 0x2e8) = iVar2;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  return 0;
}


