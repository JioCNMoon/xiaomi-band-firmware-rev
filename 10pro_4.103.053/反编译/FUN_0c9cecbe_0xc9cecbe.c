// FUN_0c9cecbe @ 0xc9cecbe  (thumb)

uint * FUN_0c9cecbe(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char in_CY;
  
  if (in_CY != '\0') {
    func_0x0cbbadf0(0,0x2ce152cc,param_3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce1d960,0xea,0x2ce152d2);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*param_3 < 4) {
    return param_2;
  }
  if (param_2 == (uint *)(param_1 + 0x14)) {
    return param_3;
  }
  puVar1 = (uint *)FUN_0c9cea10(param_2);
  if (param_3 != puVar1) {
    func_0x0cbbadf0(0,0x2ce1523f,param_2);
    FUN_0ca3dfe4(0x2ce1d960,0xf4,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((int)(*param_2 << 0x1f) < 0) {
    puVar1 = param_2;
    if ((*param_3 & 1) != 0) {
      iVar3 = 1;
      goto LAB_0c9ced42;
    }
LAB_0c9ced1a:
    uVar2 = FUN_0c9ceacc(param_1,puVar1);
    uVar4 = puVar1[1];
    if (uVar4 <= uVar2) {
      func_0x0cbbadf0(0,0x2ce1523f,puVar1 + 1,uVar4,param_4);
      FUN_0ca3dfe4(0x2ce1d960,0xfd,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(uint *)(uVar2 + 4) = uVar4;
    iVar3 = FUN_0c9cea00(puVar1);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar3;
  }
  else {
    puVar1 = param_3;
    if ((*param_3 & 1) != 0) goto LAB_0c9ced1a;
  }
  iVar3 = 0;
LAB_0c9ced42:
  uVar2 = *param_3 & 0xfffffffc;
  *param_2 = uVar2;
  if (uVar2 == 0) {
    func_0x0cbbadf0(0,0x2ce1523f,param_2,iVar3,param_4);
    FUN_0ca3dfe4(0x2ce1d960,0x104,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (iVar3 != 0) {
    *param_2 = uVar2 | 1;
    puVar1 = (uint *)param_3[1];
    if (puVar1 != (uint *)0x0) {
      if (puVar1 <= param_2) {
        func_0x0cbbadf0(0,0x2ce1523f,param_3 + 1,puVar1,param_4);
        FUN_0ca3dfe4(0x2ce1d960,0x108,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (puVar1 <= param_3) {
        func_0x0cbbadf0(0,0x2ce1523f,param_3 + 1,puVar1,param_4);
        FUN_0ca3dfe4(0x2ce1d960,0x109,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    param_2[1] = (uint)puVar1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
  }
  return param_2;
}


