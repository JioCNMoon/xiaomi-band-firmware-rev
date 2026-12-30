// FUN_0c14a402 @ 0xc14a402  (thumb)

undefined8 FUN_0c14a402(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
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


