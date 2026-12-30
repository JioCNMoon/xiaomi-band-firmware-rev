// FUN_0c312d8c @ 0xc312d8c  (thumb)

void FUN_0c312d8c(int param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  
  uVar4 = (uint)*(byte *)(param_2 + 1);
  if (*param_2 == 0) {
    uVar1 = FUN_0c310e10(0,0,0x2e02100a);
    FUN_0c312aa4(param_1,uVar1);
  }
  else {
    *(short *)(param_1 + 0xaa) = *param_2;
  }
  while (uVar4 = uVar4 - 1 & 0xff, uVar4 != 0xff) {
    iVar2 = FUN_0c31058c(param_1,param_2[uVar4 * 3 + 2]);
    if (iVar2 != 0) {
      if (*(ushort *)(iVar2 + 0x10) < (ushort)param_2[uVar4 * 3 + 4]) {
        sVar3 = 0;
      }
      else {
        sVar3 = *(ushort *)(iVar2 + 0x10) - param_2[uVar4 * 3 + 4];
      }
      *(short *)(iVar2 + 0x10) = sVar3;
    }
  }
  if (*param_2 != 0) {
    FUN_0c3107e6(param_1,2);
  }
  return;
}


