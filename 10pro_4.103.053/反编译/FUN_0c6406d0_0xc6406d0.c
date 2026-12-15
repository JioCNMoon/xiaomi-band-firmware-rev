// FUN_0c6406d0 @ 0xc6406d0  (thumb)

void FUN_0c6406d0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x114), iVar2 == 0)) || (param_2 == 0)) {
    return;
  }
  sVar1 = *(short *)(iVar2 + 0x18);
  if ((sVar1 == 0) || (*(short *)(param_2 + 0xc2) == sVar1)) {
    sVar1 = *(short *)(iVar2 + 0x1e);
    if (sVar1 == 10000) {
      return;
    }
    if (*(short *)(param_2 + 0xc4) == sVar1) {
      return;
    }
  }
  else {
    *(short *)(param_2 + 0xc2) = sVar1;
    sVar1 = *(short *)(iVar2 + 0x1e);
    if ((sVar1 == 10000) || (*(short *)(param_2 + 0xc4) == sVar1)) goto LAB_0c6406fc;
  }
  *(short *)(param_2 + 0xc4) = sVar1;
LAB_0c6406fc:
  (*(code *)0x1c0658c5)(param_2 + 0x74,param_2 + 0xc2);
  return;
}


