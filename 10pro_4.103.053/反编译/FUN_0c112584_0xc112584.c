// FUN_0c112584 @ 0xc112584  (thumb)

void FUN_0c112584(undefined4 param_1,int param_2,int param_3,int param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  uVar1 = func_0x0c113da4();
  iVar2 = FUN_0c1122b4(param_1,aiStack_2c);
  if (iVar2 != 0) {
    FUN_0c0ed328(0,0x2ce15c39,0x2ce15d5c,iVar2);
    func_0x0c113ba4(0x2ce15d5c,0x14c,0x2ce15b9c);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  aiStack_2c[0] = aiStack_2c[0] + param_2;
  uVar4 = 0;
  iVar2 = 0;
  do {
    if (uVar4 == (param_4 + -1 + uVar1) / uVar1) {
      return;
    }
    uVar5 = param_4 - iVar2;
    if (uVar1 <= (uint)(param_4 - iVar2)) {
      uVar5 = uVar1;
    }
    while( true ) {
      iVar3 = FUN_0c112018(param_1,aiStack_2c[0] + iVar2,param_3 + iVar2,uVar5,param_5 ^ 1);
      if (iVar3 == 0) break;
      if (iVar3 != 1) {
        FUN_0c0ed328(0,0x2ce15d6e,0x2ce15d5c,iVar3);
        func_0x0c113ba4(0x2ce15d5c,0x17c,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c11237a(param_1,1);
    }
    iVar2 = iVar2 + uVar5;
    uVar4 = uVar4 + 1;
  } while( true );
}


