//  @ 0xc3a1e4a  (thumb)

void FUN_0c3a1e4a(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  
  iVar2 = func_0x0c0667a4(param_2,0x25);
  if (iVar2 == 0) {
    uVar3 = func_0x0c065b16(param_2);
    uVar4 = func_0x0c38e5d0(param_1,uVar3);
  }
  else {
    iVar2 = func_0x0c065b16(param_2);
    if (iVar2 < 0) {
      sVar1 = func_0x0c065b16(param_2);
      uVar4 = 1000 - sVar1;
    }
    else {
      uVar4 = func_0x0c065b16(param_2);
    }
    uVar4 = uVar4 | 0x2000;
  }
  if (*(ushort *)(*(int *)(param_1 + 0x240) + 0x28) != uVar4) {
    *(ushort *)(*(int *)(param_1 + 0x240) + 0x28) = uVar4;
    func_0x0c1d1e32();
  }
  return;
}


