// FUN_0c8a2198 @ 0xc8a2198  (thumb)

void FUN_0c8a2198(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  do {
    uVar1 = func_0x0c595b18(0x200eb140);
    if (uVar1 < 0x15) {
      return;
    }
    while( true ) {
      func_0x0c5961e0(0x200eb140);
      puVar2 = (undefined4 *)func_0x0c597308();
      uVar4 = *puVar2;
      uVar5 = puVar2[1];
      FUN_0ca4ef40(6,0,0x2ccc3030,0x2ccc2e70,0x2cdfb114);
      iVar3 = FUN_0c8a2104(uVar4,uVar5);
      if (iVar3 == 0) break;
      func_0x0c596e18(auStack_48,0,0x28);
      auStack_48[0] = 3;
      uStack_40 = uVar4;
      uStack_3c = uVar5;
      FUN_0c8f7474(0x22,auStack_48,1);
      uVar1 = func_0x0c595b18(0x200eb140);
      if (uVar1 < 0x15) {
        return;
      }
    }
  } while( true );
}


