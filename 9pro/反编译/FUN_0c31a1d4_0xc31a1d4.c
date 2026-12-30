// FUN_0c31a1d4 @ 0xc31a1d4  (thumb)

undefined4 FUN_0c31a1d4(ushort *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)param_1[1];
  uVar3 = *param_1 + 4;
  if ((uVar2 == 3) || (uVar2 - 5 < 3)) {
    uVar2 = 0x80;
  }
  else if (uVar2 < 0x40) {
    uVar2 = 0x800;
  }
  else {
    iVar1 = FUN_0c318c10(0);
    if (iVar1 == 0) {
      return 1;
    }
    uVar2 = *(ushort *)(iVar1 + 0x34) + 0xc;
  }
  if (uVar3 <= uVar2) {
    if (uVar3 == param_2) {
      return 0;
    }
    if (param_2 < uVar3) {
      return 2;
    }
  }
  return 1;
}


