// FUN_0c6e1718 @ 0xc6e1718  (thumb)

uint FUN_0c6e1718(uint param_1)

{
  int iVar1;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  
  if ((cRam20109710 == '\0') || (cRam201097dd == '\0')) {
    return param_1;
  }
  iVar1 = FUN_0c6e00c8();
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 0) {
    return 6;
  }
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_c0 = 0x28;
  uStack_c8 = 0x35;
  auStack_d8[0] = 0x1b;
  iVar1 = FUN_0c9875a0(iVar1,auStack_d8,&UNK_0c9858f1,0,0);
  return (uint)(iVar1 < 1);
}


