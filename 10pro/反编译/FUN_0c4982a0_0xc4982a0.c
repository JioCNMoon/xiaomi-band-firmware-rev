// FUN_0c4982a0 @ 0xc4982a0  (thumb)

void FUN_0c4982a0(void)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];
  
  uRam20112504 = FUN_0c125c38(0x2cb96400);
  uRam20112510 = FUN_0c125c38(0x2cbaa6c4);
  uRam20112514 = FUN_0c125c38(0x2cbaa290);
  uRam20112518 = FUN_0c125c38(0x2cbaa2d8);
  uRam20112508 = FUN_0c125c38(0x2cbaa8b4);
  uRam2011250c = FUN_0c125c38(0x2cbaa8c8);
  if ((iRam20112578 < iRam2011254c) ||
     ((iRam20112578 == iRam2011254c && (iRam20112574 < iRam20112548)))) {
    FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
    uVar1 = 0x2cbe5ea4;
  }
  else {
    FUN_0c12a8bc(0x201125bc,0x20,0x2cbe5ea4,iRam20112578,iRam20112574);
    uVar1 = FUN_0c125c38(0x2cbaa780);
  }
  FUN_0c12a8bc(0x2011259c,0x20,uVar1,iRam2011254c,iRam20112548);
  readjust_scroll(auStack_18,10);
  uRam20112540 = auStack_18[0];
  uRam20112538 = FUN_0c125c38(uRam2cd1a674);
  uRam2011253c = FUN_0c125c38(uRam2cd1a670);
  return;
}


