// FUN_0c9cee68 @ 0xc9cee68  (thumb)

uint * FUN_0c9cee68(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar6 = param_2 + 3U & 0xfffffffc;
  if ((uVar6 != 0) && (param_1 != (int *)0x0)) {
    uVar1 = FUN_0c9cee50();
    if ((uint)param_1[2] < uVar6) {
      if (*param_1 != 0) {
        func_0x0cbbae18();
      }
    }
    else {
      uVar9 = 0xffffffff;
      puVar4 = (uint *)0x0;
      puVar3 = (uint *)(param_1 + 5);
      puVar5 = (uint *)param_1[6];
      while( true ) {
        iVar7 = (int)((ulonglong)uVar9 >> 0x20);
        if (puVar5 == (uint *)0x0) break;
        if (puVar5 <= puVar3) {
          func_0x0cbbadf0(0,0x2ce1523f,puVar3 + 1);
          FUN_0ca3dfe4(0x2ce1d9ab,0x1cb,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((*puVar5 & 1) == 0) {
          func_0x0cbbadf0(0,0x2ce1523f,puVar5);
          FUN_0ca3dfe4(0x2ce1d9ab,0x1cc,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar8 = FUN_0c9cea00(puVar5);
        iVar7 = (int)((ulonglong)uVar8 >> 0x20);
        uVar2 = (uint)uVar8;
        if (((uVar6 <= uVar2) && (uVar2 < (uint)uVar9)) &&
           (puVar4 = puVar5, uVar9 = uVar8, uVar6 == uVar2)) goto LAB_0c9cef0c;
        puVar3 = puVar5;
        puVar5 = (uint *)puVar5[1];
      }
      puVar5 = puVar4;
      if (puVar4 != (uint *)0x0) {
LAB_0c9cef0c:
        *(uint *)(iVar7 + 4) = puVar5[1];
        *puVar5 = *puVar5 & 0xfffffffe;
        uVar9 = FUN_0c9cea00(puVar5,puVar5);
        param_1[2] = param_1[2] - (int)uVar9;
        FUN_0c9ceb64(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar6,iVar7);
        if ((uint)param_1[2] < (uint)param_1[3]) {
          param_1[3] = param_1[2];
        }
        FUN_0c9cee5a(param_1,uVar1);
        return puVar5 + 1;
      }
      FUN_0c9cee5a(param_1,uVar1);
    }
  }
  return (uint *)0x0;
}


