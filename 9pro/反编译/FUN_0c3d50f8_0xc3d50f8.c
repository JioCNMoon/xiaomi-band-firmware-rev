// FUN_0c3d50f8 @ 0xc3d50f8  (thumb)

void FUN_0c3d50f8(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  uVar2 = uRam200d6c04;
  if (uVar1 != 0x2418) {
    if (uVar1 < 0x2419) {
      uVar2 = uRam200d6c02;
      if ((uVar1 != 0x2120) && (uVar2 = uRam200d6c00, uVar1 != 0x2318)) {
LAB_0c3d511a:
        FUN_0c06b0e8(3,0x2c752198,0x2c69dc67,0x2c7545be,uVar1);
        return;
      }
    }
    else {
      uVar2 = uRam200d6c06;
      if (uVar1 != 0x2918) goto LAB_0c3d511a;
    }
  }
  FUN_0c3d4528(param_1,uVar2,0);
  FUN_0c3d2d40();
  return;
}


