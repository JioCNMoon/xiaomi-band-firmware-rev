// FUN_0c9ceacc @ 0xc9ceacc  (thumb)

uint * FUN_0c9ceacc(int param_1,uint *param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = (uint *)(param_1 + 0x14);
  puVar3 = param_4;
  if (param_2 == puVar1) {
    func_0x0cbbadf0(0,0x2ce15250,puVar1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce1d984,0xce,0x2ce1526d);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  while( true ) {
    puVar2 = puVar1;
    if (param_2 <= puVar2) {
      func_0x0cbbadf0(0,0x2ce1528c,puVar2,puVar3,param_4);
      FUN_0ca3dfe4(0x2ce1d984,0xdc,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if ((*puVar2 & 1) == 0) break;
    puVar3 = (uint *)puVar2[1];
    if ((puVar3 == (uint *)0x0) || (puVar1 = puVar3, param_2 <= puVar3)) {
      if (((int)(*param_2 << 0x1f) < 0) && (param_2 != puVar3)) {
        func_0x0cbbadf0(0,0x2ce1523f,puVar2 + 1,puVar3,param_4);
        FUN_0ca3dfe4(0x2ce1d984,0xd5,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      return puVar2;
    }
  }
  func_0x0cbbadf0(0,0x2ce1523f,puVar2,puVar3,param_4);
  FUN_0ca3dfe4(0x2ce1d984,0xd1,0x2ce15701);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


