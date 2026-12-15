// FUN_0c9ceb64 @ 0xc9ceb64  (thumb)

void FUN_0c9ceb64(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar4 = param_4;
  uVar7 = FUN_0c9cea00(param_2);
  puVar1 = (uint *)((ulonglong)uVar7 >> 0x20);
  uVar3 = *puVar1;
  if ((uVar3 & 1) != 0) {
    func_0x0cbbadf0(0,0x2ce1523f,puVar1,uVar3,iVar4);
    FUN_0ca3dfe4(0x2ce1d998,0x125,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((uint)uVar7 < param_3) {
    func_0x0cbbadf0(0,0x2ce1523f,puVar1,uVar3,iVar4);
    FUN_0ca3dfe4(0x2ce1d998,0x126,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar2 = (uint *)(param_1 + 0x14);
  if (puVar1 == puVar2) {
    func_0x0cbbadf0(0,0x2ce15250,puVar2,uVar3,iVar4);
    FUN_0ca3dfe4(0x2ce1d998,0x12a,0x2ce1526d);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (3 < uVar3) {
    puVar2 = (uint *)FUN_0c9cea10(puVar1);
    uVar3 = *puVar2;
    uVar5 = param_3 + 3 & 0xfffffffc;
    uVar6 = (int)puVar1 + uVar5 + 4;
    if (((int)(uVar3 << 0x1f) < 0) && (3 < uVar3)) {
      *(uint *)((int)puVar1 + uVar5 + 4) = uVar3;
      *(uint *)(uVar6 + 4) = puVar2[1];
      if (param_4 == 0) {
        param_4 = FUN_0c9ceacc(param_1,puVar1);
      }
      if (*(uint **)(param_4 + 4) != puVar2) {
        func_0x0cbbadf0(0,0x2ce1523f,param_4 + 4,*(uint **)(param_4 + 4),iVar4);
        FUN_0ca3dfe4(0x2ce1d998,0x138,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar4 = (*(int *)(param_1 + 8) - uVar5) + (uint)uVar7;
    }
    else {
      uVar3 = FUN_0c9cea00(puVar1);
      if (uVar3 < uVar5 + 8) {
        return;
      }
      if (param_4 == 0) {
        param_4 = FUN_0c9ceacc(param_1,puVar1);
      }
      *(uint *)((int)puVar1 + uVar5 + 4) = *puVar1 | 1;
      uVar3 = *(uint *)(param_4 + 4);
      *(uint *)(uVar6 + 4) = uVar3;
      if (uVar3 <= uVar6) {
        func_0x0cbbadf0(0,0x2ce1523f,param_4 + 4,uVar3,iVar4);
        FUN_0ca3dfe4(0x2ce1d998,0x14c,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar4 = FUN_0c9cea00(uVar6);
      iVar4 = *(int *)(param_1 + 8) + iVar4;
    }
    *(int *)(param_1 + 8) = iVar4;
    *puVar1 = uVar6;
    *(uint *)(param_4 + 4) = uVar6;
    return;
  }
  func_0x0cbbadf0(0,0x2ce1529e,puVar2,uVar3,iVar4);
  FUN_0ca3dfe4(0x2ce1d998,299,0x2ce152b4);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


