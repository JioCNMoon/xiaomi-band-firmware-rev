// FUN_0c9d0854 @ 0xc9d0854  (thumb)

uint * FUN_0c9d0854(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  piVar1 = piRam20126808;
  uVar7 = param_1 + 3U & 0xfffffffc;
  if ((uVar7 != 0) && (piRam20126808 != (int *)0x0)) {
    uVar2 = FUN_0c9cee50();
    if ((uint)piVar1[2] < uVar7) {
      if (*piVar1 != 0) {
        func_0x0cbbae18();
      }
    }
    else {
      uVar10 = 0xffffffff;
      puVar5 = (uint *)0x0;
      puVar4 = (uint *)(piVar1 + 5);
      puVar6 = (uint *)piVar1[6];
      while( true ) {
        iVar8 = (int)((ulonglong)uVar10 >> 0x20);
        if (puVar6 == (uint *)0x0) break;
        if (puVar6 <= puVar4) {
          func_0x0cbbadf0(0,0x2ce1523f,puVar4 + 1);
          FUN_0ca3dfe4(0x2ce1d9ab,0x1cb,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if ((*puVar6 & 1) == 0) {
          func_0x0cbbadf0(0,0x2ce1523f,puVar6);
          FUN_0ca3dfe4(0x2ce1d9ab,0x1cc,0x2ce15701);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar9 = FUN_0c9cea00(puVar6);
        iVar8 = (int)((ulonglong)uVar9 >> 0x20);
        uVar3 = (uint)uVar9;
        if (((uVar7 <= uVar3) && (uVar3 < (uint)uVar10)) &&
           (puVar5 = puVar6, uVar10 = uVar9, uVar7 == uVar3)) goto LAB_0c9cef0c;
        puVar4 = puVar6;
        puVar6 = (uint *)puVar6[1];
      }
      puVar6 = puVar5;
      if (puVar5 != (uint *)0x0) {
LAB_0c9cef0c:
        *(uint *)(iVar8 + 4) = puVar6[1];
        *puVar6 = *puVar6 & 0xfffffffe;
        uVar10 = FUN_0c9cea00(puVar6,puVar6);
        piVar1[2] = piVar1[2] - (int)uVar10;
        FUN_0c9ceb64(piVar1,(int)((ulonglong)uVar10 >> 0x20),uVar7,iVar8);
        if ((uint)piVar1[2] < (uint)piVar1[3]) {
          piVar1[3] = piVar1[2];
        }
        FUN_0c9cee5a(piVar1,uVar2);
        return puVar6 + 1;
      }
      FUN_0c9cee5a(piVar1,uVar2);
    }
  }
  return (uint *)0x0;
}


