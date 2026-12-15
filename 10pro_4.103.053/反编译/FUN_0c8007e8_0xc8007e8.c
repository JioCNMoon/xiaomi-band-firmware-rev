// FUN_0c8007e8 @ 0xc8007e8  (thumb)

void FUN_0c8007e8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];
  
  func_0x0c596e18(auStack_90,0,0x80);
  iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x50))();
  uVar2 = uRam2cdc3d78;
  uVar3 = uRam2cdc3d7c;
  if (0x3c < iVar1) {
    iVar1 = iVar1 / 0x3c;
    uVar2 = uRam2cdc3d80;
    uVar3 = uRam2cdc3d84;
  }
  uVar2 = FUN_0ca41990(uVar2,uVar3,iVar1);
  FUN_0ca46938(auStack_90,0x80,uVar2,iVar1);
  func_0x0c595c20(*(undefined4 *)(iRam2011411c + 0x38),auStack_90);
  return;
}


