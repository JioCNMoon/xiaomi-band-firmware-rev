// FUN_0c0fab24 @ 0xc0fab24  (thumb)

void FUN_0c0fab24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  FUN_0c0fea78();
  iVar1 = FUN_0c0fa220(param_1,0x2c64aa3e,param_3);
  uVar2 = *(uint *)(iVar1 + 0x60);
  *(uint *)(iVar1 + 0x60) = uVar2 - 1;
  if ((uVar2 & 0xffff) < 0x51) {
    FUN_0c0f8202();
    uVar2 = (uint)*(ushort *)(iVar1 + 0x60);
    if (uVar2 < 0x51) {
      if (uVar2 < 0xd) {
        FUN_0c0f896c(iVar1,5);
      }
      if (0x43 < (int)uVar2) {
        *(undefined4 *)(iVar1 + 0x60) = 0x43;
        FUN_0c0fa220(iVar1,0x2c64aa65);
      }
    }
  }
  return;
}


