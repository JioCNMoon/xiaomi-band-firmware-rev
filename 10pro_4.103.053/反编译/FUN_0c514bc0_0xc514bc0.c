// FUN_0c514bc0 @ 0xc514bc0  (thumb)

undefined4 FUN_0c514bc0(ushort *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_40 [36];
  
  uVar4 = (uint)*param_1;
  if (1 < ((int)uVar4 >> 0xc) - 4U) {
    func_0x0c596e18(auStack_40,0,0x20);
    switch((int)uVar4 >> 0xc) {
    case 1:
      FUN_0ca46938(auStack_40,0x20,0x2cc8e008,*(undefined4 *)(param_1 + 2));
      uVar4 = (uint)*param_1;
      break;
    case 2:
      FUN_0ca9d35c(*(undefined4 *)(param_1 + 2));
      FUN_0ca46938(auStack_40,0x20,0x2cc27b18);
      uVar4 = (uint)*param_1;
      break;
    case 3:
      uVar3 = 0x2cbbcec4;
      if ((char)param_1[2] != '\0') {
        uVar3 = 0x2cbbcebc;
      }
      FUN_0ca46938(auStack_40,0x20,0x2cbe8de4,uVar3);
      uVar4 = (uint)*param_1;
    }
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = (ushort)((uVar4 << 0x14) >> 0x14) | 0x5000;
    iVar1 = func_0x0c5975d8(auStack_40);
    puVar2 = (undefined4 *)FUN_0ca57fd4(iVar1 + 5);
    *puVar2 = 1;
    func_0x0c596378(puVar2 + 1,auStack_40);
    *(undefined4 **)(param_1 + 2) = puVar2;
  }
  return 1;
}


