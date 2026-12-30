// FUN_0c21f184 @ 0xc21f184  (thumb)

void FUN_0c21f184(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack00000004;
  
  uStack00000004 = *param_1;
  FUN_0c1bba44(uStack00000004,2);
  iVar3 = param_1[6];
  iVar2 = *(int *)(iVar3 + 0x10);
  FUN_0c1bbaba(uStack00000004,0x20000);
  sVar1 = (short)iVar2;
  if (0 < sVar1) {
    iVar2 = (int)(short)(sVar1 + -1);
  }
  if (0 < sVar1) {
    *(int *)(iVar3 + 0x10) = iVar2;
  }
  return;
}


