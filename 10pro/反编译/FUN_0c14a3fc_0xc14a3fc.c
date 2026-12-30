// FUN_0c14a3fc @ 0xc14a3fc  (thumb)

undefined8 FUN_0c14a3fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar2 = *(uint *)(param_1 + 0x10);
      iVar3 = *(int *)(param_1 + 0x14);
      uVar4 = FUN_0c142174();
      iVar1 = uVar2 - (uint)uVar4;
      iVar3 = (iVar3 - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(uVar2 < (uint)uVar4);
      if (iVar3 < 0) {
        iVar1 = 0;
        iVar3 = 0;
      }
      return CONCAT44(iVar3,iVar1);
    }
    param_1 = 0;
  }
  return CONCAT44(param_1,param_1);
}


