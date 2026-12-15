// FUN_0c6e14b0 @ 0xc6e14b0  (thumb)

uint FUN_0c6e14b0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [5];
  
  uVar1 = FUN_0c54c764(0x2cc713fc,0);
  if ((uVar1 != 0) && (uVar1 = FUN_0c54c948(0x2cc714d4,0), 0 < (int)uVar1)) {
    iVar2 = 0;
    puVar3 = (undefined4 *)0x2cdd3a88;
    do {
      iVar5 = iVar2 * 0x40 + 0x20109610;
      puVar4 = puVar3 + 1;
      uVar1 = FUN_0c54c588(*puVar3,iVar5,0x2ccef414);
      if ((0 < (int)uVar1) && (*(char *)(iVar2 * 0x40 + 0x20109610) != '\0')) {
        aiStack_38[iVar2] = iVar5;
        iVar2 = iVar2 + 1;
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)0x2cdd3a98);
    if (0 < iVar2) {
      uStack_40 = 0x2cdd3a6c;
      iStack_3c = iVar2;
      FUN_0ca4ef40(6,0,0x2cc733fc,0x2cc6f468);
      FUN_0c6e112c(aiStack_38,iVar2,1);
      uVar1 = FUN_0c6e00c8();
      if (uVar1 != 0) {
        if (uVar1 == 0) {
          return 6;
        }
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_c0 = 1;
        uStack_c8 = 0x33;
        auStack_d8[0] = 0x1a;
        iVar2 = FUN_0c9875a0(uVar1,auStack_d8,&UNK_0c9858f1,0,0);
        return (uint)(iVar2 < 1);
      }
    }
  }
  return uVar1;
}


