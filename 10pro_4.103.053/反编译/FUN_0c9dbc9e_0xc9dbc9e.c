// FUN_0c9dbc9e @ 0xc9dbc9e  (thumb)

undefined4 FUN_0c9dbc9e(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool in_ZR;
  bool in_CY;
  bool bVar7;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55,param_4);
    FUN_0ca3dfe4(0x2ce2428f,0x252,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 - 0x50U < 5) {
    uVar2 = func_0x0cbbb358();
  }
  else {
    iVar3 = FUN_0c9db8c8();
    uVar4 = FUN_0c9db944(param_1);
    bVar1 = *param_2;
    if ((bVar1 & 1) == 0) {
      FUN_0c9d8a60(param_1);
      iVar3 = *(int *)(iVar3 * 4 + 0x2ce24360);
      iVar5 = 1 << (uVar4 & 0xff);
      *(int *)(iVar3 + 0x34) = iVar5;
      *(int *)(iVar3 + 0x18) = iVar5;
      *(uint *)(param_1 * 4 + 0x201274b0) = bVar1 & 1;
    }
    else {
      if (param_2[2] == 2) {
        func_0x0cbbadf0(0,0x2ce18011,0x2ce2427c,param_1);
        FUN_0ca3dfe4(0x2ce2428f,0x26b,0x2ce18033);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar6 = 1 << (uVar4 & 0xff);
      iVar5 = *(int *)(iVar3 * 4 + 0x2ce24360);
      *(int *)(iVar5 + 0x34) = iVar6;
      bVar1 = param_2[1];
      if (bVar1 == 1) {
        *(int *)(iVar5 + 0x38) = iVar6;
      }
      if (bVar1 != 1) {
        *(int *)(iVar5 + 0x20) = iVar6;
      }
      bVar1 = param_2[2];
      if (bVar1 - 1 < 2) {
        *(int *)(iVar5 + 0x3c) = iVar6;
      }
      if (1 < bVar1 - 1) {
        *(int *)(iVar5 + 0x24) = iVar6;
      }
      bVar7 = (int)((uint)*param_2 << 0x1e) < 0;
      if (bVar7) {
        *(int *)(iVar5 + 0x48) = iVar6;
      }
      if (!bVar7) {
        *(int *)(iVar5 + 0x28) = iVar6;
      }
      *(undefined4 *)(param_1 * 4 + 0x201274b0) = *(undefined4 *)(param_2 + 4);
      iVar5 = func_0x0cbbb140();
      if (iVar5 == 1) {
        *(undefined4 *)(iRame000ed08 + 0xf0) = 0xc9db985;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c9cba24(0x2c,&UNK_0c9cba09,0xc9db985);
      }
      uRame000e42c = 0xa0;
      uRame000e104 = 0x1000;
      FUN_0c9d8a5c(param_1);
      iVar3 = *(int *)(iVar3 * 4 + 0x2ce24360);
      *(int *)(iVar3 + 0x4c) = iVar6;
      *(int *)(iVar3 + 0x1c) = iVar6;
      *(int *)(iVar3 + 0x30) = iVar6;
    }
    uVar2 = 0;
  }
  return uVar2;
}


