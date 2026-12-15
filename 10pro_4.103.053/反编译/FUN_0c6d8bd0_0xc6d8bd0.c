// FUN_0c6d8bd0 @ 0xc6d8bd0  (thumb)

uint FUN_0c6d8bd0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x40) + 0x30))();
  if (uVar1 == 0) {
    return 0;
  }
  if ((cRam20109710 == '\0') || (cRam201097dd == '\0')) {
    return uVar1;
  }
  iVar2 = FUN_0c6e00c8();
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 0) {
    return 6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c0 = 0x28;
  uStack_c8 = 0x35;
  auStack_d8[0] = 0x1b;
  iVar2 = FUN_0c9875a0(iVar2,auStack_d8,&UNK_0c9858f1,0,0);
  return (uint)(iVar2 < 1);
}


