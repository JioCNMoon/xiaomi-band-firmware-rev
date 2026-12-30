// FUN_0c498bb0 @ 0xc498bb0  (thumb)

void FUN_0c498bb0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (iRam201124fc == 0) {
    return;
  }
  FUN_0c130d20(4,0x2cbaaefc,0x2cbaaea8,0x2cd24a84);
  FUN_0c9b260c(0x20112570,0x20112544);
  iVar3 = 0;
  FUN_0c4982a0();
  puVar4 = (undefined4 *)0x20112510;
  do {
    iVar2 = iVar3 + 2;
    iVar3 = iVar3 + 1;
    widget_allday_result_enable(*(undefined4 *)(iRam201124fc + iVar2 * 4),*puVar4);
    iVar2 = iRam2011254c;
    puVar4 = puVar4 + 1;
  } while (iVar3 != 3);
  if (cRam20112540 != '\x01') {
    if ((iRam20112578 < iRam2011254c) ||
       ((iRam20112578 == iRam2011254c && (iRam20112574 < iRam20112548)))) {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      FUN_0c12a8bc(0x2011259c,0x20,0x2cbe5ea4,iRam2011254c,iRam20112548);
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) goto LAB_0c498c40;
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar1,iRam20112578,iRam20112574);
      uVar1 = 0x2cbaa52c;
    }
    else {
      FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
      uVar1 = FUN_0c125c38(0x2cbaa780);
      FUN_0c12a8bc(0x2011259c,0x20,uVar1,iRam2011254c,iRam20112548);
      iVar3 = FUN_0c3fb834();
      if (iVar3 == 0) goto LAB_0c498c40;
      uVar1 = FUN_0c125c38(0x2cbaa52c);
      FUN_0c12a8bc(0x201125bc,0x20,uVar1,iRam20112578,iRam20112574);
      uVar1 = 0x2cbaa780;
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a8bc(0x2011259c,0x20,uVar1,iRam2011254c,iRam20112548);
    goto LAB_0c498c40;
  }
  iVar3 = iRam20112578;
  if (iRam20112578 < 0xc) {
    if (iRam20112578 == 0) {
      iVar3 = 0xc;
    }
    uVar1 = FUN_0c125c38(0x2cbaa754);
    FUN_0c12a8bc(0x201125bc,0x20,uVar1,iVar3,iRam20112574);
    if (iVar2 < 0xc) {
      if (iVar2 == 0) {
        if ((iVar3 != 0xc) || (iRam20112574 < iRam20112548)) {
          iVar2 = 0xc;
          goto LAB_0c498d10;
        }
LAB_0c498d42:
        iVar2 = 0xc;
      }
      else {
LAB_0c498d9c:
        if (iVar3 <= iVar2) goto LAB_0c498da0;
      }
LAB_0c498d46:
      uVar1 = 0x2cbaa750;
    }
    else {
      if (iVar2 == 0xc) {
        if ((iVar3 != 0xc) || (iRam20112574 < iRam20112548)) goto LAB_0c498d7a;
LAB_0c498dc4:
        iVar2 = 0xc;
      }
      else {
LAB_0c498d50:
        iVar2 = iVar2 + -0xc;
        if (iVar3 <= iVar2) goto LAB_0c498db0;
      }
LAB_0c498d58:
      uVar1 = 0x2cbaa768;
    }
  }
  else {
    if (iRam20112578 != 0xc) {
      iVar3 = iRam20112578 + -0xc;
    }
    uVar1 = FUN_0c125c38(0x2cbaa76c);
    FUN_0c12a8bc(0x201125bc,0x20,uVar1,iVar3,iRam20112574);
    if (iVar2 < 0xc) {
      if (iVar2 != 0) goto LAB_0c498d9c;
      if (0xc < iVar3) goto LAB_0c498d42;
      iVar2 = 0xc;
LAB_0c498da0:
      if ((iVar3 == iVar2) && (iRam20112548 <= iRam20112574)) goto LAB_0c498d46;
LAB_0c498d10:
      uVar1 = 0x2cbaa754;
    }
    else {
      if (iVar2 != 0xc) goto LAB_0c498d50;
      if (0xc < iVar3) goto LAB_0c498dc4;
LAB_0c498db0:
      if ((iVar2 == iVar3) && (iRam20112548 <= iRam20112574)) goto LAB_0c498d58;
LAB_0c498d7a:
      uVar1 = 0x2cbaa76c;
    }
  }
  uVar1 = FUN_0c125c38(uVar1);
  FUN_0c12a8bc(0x2011259c,0x20,uVar1,iVar2,iRam20112548);
LAB_0c498c40:
  widget_allday_result_enable(*(undefined4 *)(iRam201124fc + 0x14),uRam20112508);
  FUN_0c408b40(*(undefined4 *)(iRam201124fc + 0x14),0x201125bc);
  widget_allday_result_enable(*(undefined4 *)(iRam201124fc + 0x18),uRam2011250c);
  FUN_0c408b40(*(undefined4 *)(iRam201124fc + 0x18),0x2011259c);
  if (iRam201124fc != 0) {
    FUN_0c498b0c();
  }
  return;
}


