// FUN_0c498e3a @ 0xc498e3a  (thumb)

void FUN_0c498e3a(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_0c130d20(4,0x2cba93cc,0x2cbaaea8,0x2cd24a60);
  if (iRam20112524 == 0) {
    return;
  }
  if (puRam201124fc == (undefined4 *)0x0) {
    return;
  }
  FUN_0c9b260c(0x20112570,0x20112544);
  FUN_0c4982a0();
  iVar2 = 0;
  FUN_0c40a950(*puRam201124fc,uRam20112504);
  puVar3 = (undefined4 *)0x20112510;
  while( true ) {
    while( true ) {
      widget_allday_result_enable(puRam201124fc[iVar2 + 2],*puVar3);
      if (iVar2 != 0) break;
      func_0x0c4c8ef0(puRam201124fc[2],*puRam201124fc,0xe,0,0x14);
      iVar2 = 1;
      puVar3 = puVar3 + 1;
    }
    func_0x0c4c8ef0(puRam201124fc[iVar2 + 2],puRam201124fc[iVar2 + 1],0xe,0,8);
    iVar4 = iRam2011254c;
    if (iVar2 == 2) break;
    iVar2 = 2;
    puVar3 = puVar3 + 1;
  }
  if (cRam20112540 != '\x01') {
    if ((iRam20112578 < iRam2011254c) ||
       ((iRam20112578 == iRam2011254c && (iRam20112574 < iRam20112548)))) {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      FUN_0c12a8bc(0x2011259c,0x20,0x2cbe5ea4,iRam2011254c,iRam20112548);
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) goto LAB_0c498f06;
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar1,iRam20112578,iRam20112574);
      uVar1 = 0x2cbaa52c;
    }
    else {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      uVar1 = FUN_0c125c38(0x2cbaa780);
      FUN_0c12a8bc(0x2011259c,0x20,uVar1,iRam2011254c,iRam20112548);
      iVar2 = FUN_0c3fb834();
      if (iVar2 == 0) goto LAB_0c498f06;
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar1,iRam20112578,iRam20112574);
      uVar1 = 0x2cbaa780;
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a8bc(0x2011259c,0x20,uVar1,iRam2011254c,iRam20112548);
    goto LAB_0c498f06;
  }
  iVar2 = iRam20112578;
  if (iRam20112578 < 0xc) {
    if (iRam20112578 == 0) {
      iVar2 = 0xc;
    }
    uVar1 = FUN_0c125c38(0x2cbaa754);
    FUN_0c12a8bc(0x201125bc,0x20,uVar1,iVar2,iRam20112574);
    if (iVar4 < 0xc) {
      if (iVar4 == 0) {
        if ((iVar2 != 0xc) || (iRam20112574 < iRam20112548)) {
          iVar4 = 0xc;
          goto LAB_0c49900c;
        }
LAB_0c499052:
        iVar4 = 0xc;
      }
      else {
LAB_0c499078:
        if (iVar2 <= iVar4) goto LAB_0c49907c;
      }
LAB_0c499056:
      uVar1 = 0x2cbaa750;
    }
    else {
      if (iVar4 == 0xc) {
        if ((iVar2 != 0xc) || (iRam20112574 < iRam20112548)) goto LAB_0c4990b2;
LAB_0c4990a8:
        iVar4 = 0xc;
      }
      else {
LAB_0c499092:
        iVar4 = iVar4 + -0xc;
        if (iVar2 <= iVar4) goto LAB_0c4990ae;
      }
LAB_0c49909a:
      uVar1 = 0x2cbaa768;
    }
  }
  else {
    if (iRam20112578 != 0xc) {
      iVar2 = iRam20112578 + -0xc;
    }
    uVar1 = FUN_0c125c38(0x2cbaa76c);
    FUN_0c12a8bc(0x201125bc,0x20,uVar1,iVar2,iRam20112574);
    if (iVar4 < 0xc) {
      if (iVar4 != 0) goto LAB_0c499078;
      if (0xc < iVar2) goto LAB_0c499052;
      iVar4 = 0xc;
LAB_0c49907c:
      if ((iVar4 == iVar2) && (iRam20112548 <= iRam20112574)) goto LAB_0c499056;
LAB_0c49900c:
      uVar1 = 0x2cbaa754;
    }
    else {
      if (iVar4 != 0xc) goto LAB_0c499092;
      if (0xc < iVar2) goto LAB_0c4990a8;
LAB_0c4990ae:
      if ((iVar2 == iVar4) && (iRam20112548 <= iRam20112574)) goto LAB_0c49909a;
LAB_0c4990b2:
      uVar1 = 0x2cbaa76c;
    }
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(0x2011259c,0x20,uVar1,iVar4,iRam20112548);
LAB_0c498f06:
  widget_allday_result_enable(puRam201124fc[5],uRam20112508);
  FUN_0c408b40(puRam201124fc[5],0x201125bc);
  func_0x0c4c8ef0(puRam201124fc[5],puRam201124fc[4],0xe,0,0);
  widget_allday_result_enable(puRam201124fc[6],uRam2011250c);
  FUN_0c408b40(puRam201124fc[6],0x2011259c);
  func_0x0c4c8ef0(puRam201124fc[6],puRam201124fc[5],0xe,0,0);
  if (puRam201124fc != (undefined4 *)0x0) {
    FUN_0c498b0c();
  }
  return;
}


