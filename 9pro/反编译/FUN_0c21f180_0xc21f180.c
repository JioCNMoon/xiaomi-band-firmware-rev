// FUN_0c21f180 @ 0xc21f180  (thumb)

void FUN_0c21f180(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *param_1;
  FUN_0c1bba44(uVar2,2);
  iVar4 = param_1[6];
  iVar3 = *(int *)(iVar4 + 0x10);
  FUN_0c1bbaba(uVar2,0x20000);
  sVar1 = (short)iVar3;
  if (0 < sVar1) {
    iVar3 = (int)(short)(sVar1 + -1);
  }
  if (0 < sVar1) {
    *(int *)(iVar4 + 0x10) = iVar3;
  }
  return;
}


