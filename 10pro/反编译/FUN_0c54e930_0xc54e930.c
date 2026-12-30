// FUN_0c54e930 @ 0xc54e930  (thumb)

void FUN_0c54e930(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0c130d20(6,0x2cb8f17c,0x2cbd229c,0x2cd35b34);
  iVar1 = func_0x0c4c8210(param_1);
  uVar2 = func_0x0c4c8ce8(param_1);
  iVar3 = FUN_0c548d44();
  if ((iVar3 == 0) &&
     (((iVar3 = FUN_0c3fb834(), iVar3 != 0 && (iVar3 = func_0x0c4c8630(uVar2), 0x3c < iVar3)) ||
      ((iVar3 = FUN_0c3fb834(), iVar3 == 0 &&
       (iVar3 = func_0x0c4c8630(uVar2), iVar3 + 0x3c < 0 != SCARRY4(iVar3,0x3c))))))) {
    (*(code *)*puRam200eb688)(uRam2011a3a4,1);
    FUN_0c9b6fb4();
  }
  else if (iVar1 == 0xb) {
    uVar4 = FUN_0c9a12d0(*param_1);
    uVar4 = uVar4 & 0xff;
    FUN_0c130d20(4,0x2cbd2624,0x2cbf6748,0x2cd35b34,uVar4);
    uVar5 = FUN_0c548d44();
    if (uVar5 != uVar4) {
      FUN_0c548d60(uVar4);
      iVar1 = iRam2011a334;
      if (iRam2011a334 != 0) {
        iVar3 = FUN_0c548d44();
        if (iVar3 == 0) {
          uVar2 = 0xff;
        }
        else {
          uVar2 = 0x66;
        }
        func_0x0c4c8e30(iVar1,uVar2);
      }
      iVar1 = FUN_0c54923c();
      if (iVar1 == 0) {
        FUN_0c54e778();
      }
      else {
        FUN_0c130d20(6,0x2cbd2608,0x2cbd229c,0x2cd35b34);
      }
    }
  }
  return;
}


