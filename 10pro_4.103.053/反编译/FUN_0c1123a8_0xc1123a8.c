// FUN_0c1123a8 @ 0xc1123a8  (thumb)

void FUN_0c1123a8(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iStack_30;
  uint auStack_2c [2];
  
  auStack_2c[0] = auStack_2c[0] & 0xffffff00;
  FUN_0c11230c(param_1,auStack_2c);
  uVar1 = FUN_0c112360(auStack_2c[0] & 0xff);
  uVar2 = func_0x0c113da4(param_1);
  FUN_0c0ed8c0();
  iStack_30 = 0;
  if ((uVar2 - 1 & (param_2 | param_3)) != 0) {
    FUN_0c0ed328(0,0x2ce15ca2,0x2ce15c92,param_2,param_3);
    func_0x0c113ba4(0x2ce15c92,0xbc,0x2ce15cd7);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar3 = FUN_0c1122b4(param_1,&iStack_30);
  if (iVar3 != 0) {
    FUN_0c0ed328(0,0x2ce15c39,0x2ce15c92,iVar3);
    func_0x0c113ba4(0x2ce15c92,0xc4,0x2ce15b9c);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar4 = uVar1 - 1 & param_2;
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  iStack_30 = iStack_30 + param_2;
  for (uVar5 = 0; uVar4 / uVar2 != uVar5; uVar5 = uVar5 + 1) {
    while (iVar3 = FUN_0c111f04(param_1,iStack_30,uVar2,1), iVar3 != 0) {
      if (iVar3 != 1) {
        FUN_0c1122b4(param_1,auStack_2c);
        FUN_0c0ed328(0,0x2ce15d18,0x2ce15c92,iVar3,iStack_30,auStack_2c[0],uVar2);
        func_0x0c113ba4(0x2ce15c92,0xed,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c11237a(param_1,2);
    }
    iStack_30 = iStack_30 + uVar2;
  }
  uVar6 = (param_3 - uVar4) / uVar1;
  for (uVar5 = 0; (uVar1 * uVar6) / uVar1 != uVar5; uVar5 = uVar5 + 1) {
    while (iVar3 = FUN_0c111f04(param_1,iStack_30,uVar1,1), iVar3 != 0) {
      if (iVar3 != 1) {
        FUN_0c1122b4(param_1,auStack_2c);
        FUN_0c0ed328(0,0x2ce15d18,0x2ce15c92,iVar3,iStack_30,auStack_2c[0],uVar1);
        func_0x0c113ba4(0x2ce15c92,0x10f,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c11237a(param_1,2);
    }
    iStack_30 = iStack_30 + uVar1;
  }
  uVar5 = 0;
  do {
    if (((param_3 - uVar4) - uVar1 * uVar6) / uVar2 == uVar5) {
      return;
    }
    while (iVar3 = FUN_0c111f04(param_1,iStack_30,uVar2,1), iVar3 != 0) {
      if (iVar3 != 1) {
        FUN_0c1122b4(param_1,auStack_2c);
        FUN_0c0ed328(0,0x2ce15d18,0x2ce15c92,iVar3,iStack_30,auStack_2c[0],uVar2);
        func_0x0c113ba4(0x2ce15c92,0x131,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      FUN_0c11237a(param_1,2);
    }
    uVar5 = uVar5 + 1;
    iStack_30 = iStack_30 + uVar2;
  } while( true );
}


