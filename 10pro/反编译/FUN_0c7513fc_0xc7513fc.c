// FUN_0c7513fc @ 0xc7513fc  (thumb)

undefined4 FUN_0c7513fc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c72a26c(0x17,0x2cda0178);
  if (piRam2013c118 == (int *)0x0) {
    uVar1 = 0x100;
  }
  else {
    iVar2 = *piRam2013c118;
    FUN_0c780c98(uRam2013bd98);
    if ((int)((uint)*(ushort *)(iVar2 + 0x48) << 0x1c) < 0) {
      uVar1 = 0;
      *param_1 = *(undefined4 *)(iVar2 + 0x2c);
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(iVar2 + 0x30);
    }
    else {
      uVar1 = 0x100;
    }
    FUN_0c780ca8(uRam2013bd98);
  }
  FUN_0c72a308(0x17,0x2cda0178);
  return uVar1;
}


