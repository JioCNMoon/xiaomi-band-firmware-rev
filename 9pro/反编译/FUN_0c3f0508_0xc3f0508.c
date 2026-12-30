// FUN_0c3f0508 @ 0xc3f0508  (thumb)

void FUN_0c3f0508(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c3f0438();
  uVar4 = FUN_0c3eca94(param_1 + 0x18);
  iVar3 = param_2 << 2;
  if (iVar1 != *(int *)((int)uVar4 + param_2 * 4 + 0x80)) {
    iVar2 = FUN_0c3eca94((int)((ulonglong)uVar4 >> 0x20));
    *(int *)(iVar2 + iVar3 + 0x80) = iVar1;
    FUN_0c3ef840(param_1);
  }
  return;
}


