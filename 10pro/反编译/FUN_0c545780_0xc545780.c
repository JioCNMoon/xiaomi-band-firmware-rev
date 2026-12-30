// FUN_0c545780 @ 0xc545780  (thumb)

void FUN_0c545780(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                 byte param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [40];
  
  iVar2 = ((short)(ushort)param_5 * 0x3c + (uint)param_6) - (param_3 * 0x3c + param_4);
  if (iVar2 < 0) {
    FUN_0c130d20(6,0x2cbcf850,0x2cbd229c,0x2cd353f8,iVar2);
    iVar2 = iVar2 + 0x5a0;
  }
  uVar4 = iVar2 / 0x3c & 0xff;
  uVar3 = iVar2 % 0x3c & 0xff;
  if (uVar4 == 0) {
    if (uVar3 == 0) {
      return;
    }
    uVar1 = FUN_0c125c54(0x2cbcf87c,0x2cbcf864,uVar3);
    FUN_0c12a8bc(param_1,param_2,uVar1,uVar3);
    return;
  }
  if (uVar3 == 0) {
    uVar1 = FUN_0c125c54(0x2cbcf8a4,0x2cbcf894,uVar4);
    FUN_0c12a8bc(param_1,param_2,uVar1,uVar4);
    return;
  }
  uVar1 = FUN_0c125c54(0x2cbcf8d0,0x2cbcf8b4,uVar4);
  FUN_0c12a8bc(auStack_68,0x28,uVar1,uVar4);
  uVar1 = FUN_0c125c54(0x2cbcf90c,0x2cbcf8ec,uVar3);
  FUN_0c12a8bc(auStack_40,0x28,uVar1,uVar3);
  uVar1 = FUN_0c125c38(0x2cbcf928);
  FUN_0c12a8bc(param_1,param_2,uVar1,auStack_68,auStack_40);
  return;
}


