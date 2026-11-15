// gattc_mtu_change_callback @ 0xc30a7c0  (FUN_0c3a2658)

int gattc_mtu_change_callback(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  code *in_r3;
  int iVar8;
  undefined8 uVar9;
  
  func_0x0c7a1e20();
  iVar1 = func_0x0c7a1e44();
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar9 = func_0x0c124180(0x2cb5ada8,0xc6,0);
  puVar7 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  if ((((iVar2 == 0) || (puVar7 == (undefined4 *)0x0)) || (in_r3 == (code *)0x0)) ||
     (uVar9 = func_0x0c7a0f64(iVar2,puVar7,*puVar7,puVar7[1]), (int)uVar9 != 7)) {
    return 0;
  }
  uVar3 = func_0x0c7a1050(iVar2,(int)((ulonglong)uVar9 >> 0x20),*puVar7,puVar7[1]);
  uVar4 = func_0x0c175e18();
  iVar8 = 0;
  do {
    iVar6 = func_0x0c17607c(uVar4);
    if (iVar6 <= iVar8) {
      iVar1 = 1;
LAB_0c30a84c:
      func_0x0c175828(uVar4);
      func_0x0c7a10dc(iVar2,uVar3);
      return iVar1;
    }
    uVar5 = func_0x0c17609c(uVar4,iVar8);
    iVar6 = func_0x0c176a84();
    if ((iVar6 == 0) && (iVar6 = (*in_r3)(uVar5,iVar1), iVar6 == 0)) {
      func_0x0c309520(3,0x2cb5ad14,0x2cb5adec,0xd9);
      iVar1 = 0;
      goto LAB_0c30a84c;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


