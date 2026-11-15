//  @ 0xc3bfa98  (thumb)

void FUN_0c3bfa98(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x58);
  uVar5 = (uint)bVar1;
  if ((bVar1 & 6) == 0) {
    return;
  }
  if ((uVar5 & 1) == param_2) {
    return;
  }
  uVar6 = uVar5 & 1;
  if ((bVar1 & 1) == 0) {
    for (; (int)uVar6 < (int)((uVar5 << 0x1d) >> 0x1e); uVar6 = uVar6 + 1) {
      iVar2 = func_0x0c06683a(iVar2,0x2c6954a7);
    }
    if (iVar2 == 0) goto LAB_0c3bfadc;
    uVar4 = 0x31;
  }
  else {
    iVar2 = func_0x0c06683a(iVar2,0x2c74e176,uVar5 & 1,uVar5,param_4);
    if (iVar2 == 0) goto LAB_0c3bfadc;
    uVar4 = 0x32;
  }
  *(undefined1 *)(iVar2 + 2) = uVar4;
LAB_0c3bfadc:
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe | (byte)param_2 & 1;
  uVar3 = (**(code **)(param_1 + 0x120))(param_1);
  FUN_0c3bf8b4(param_1,uVar3,1);
  return;
}


