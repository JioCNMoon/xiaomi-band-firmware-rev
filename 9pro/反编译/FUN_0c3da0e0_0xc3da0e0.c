//  @ 0xc3da0e0  (thumb)

int FUN_0c3da0e0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *param_4 = param_1 + 0x3e;
  iRam200adbc8 = func_0x0c1c111c();
  iRam200adbc8 = iRam200adbc8 + 0x3e;
  iRam200adbd8 = func_0x0c1c111c();
  iRam200adbd8 = iRam200adbd8 + 0x3e;
  iRam200adbd0 = func_0x0c1c111c();
  iRam200adbd0 = iRam200adbd0 + 0x3e;
  iRam200adbd4 = func_0x0c1c111c();
  iRam200adbd4 = iRam200adbd4 + 0x3e;
  puVar1 = (undefined4 *)func_0x0c071170(0x7c);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c753015,0x2c69dc67,0x2c753e83);
    func_0x0c06b0e8(3,0x2c753039,0x2c69dc67,0x2c754058);
  }
  else {
    func_0x0c4349c0(puVar1,0,0x7c);
    puVar1[0x16] = 0;
    puVar1[0x17] = unaff_r6;
    *(undefined2 *)(puVar1 + 0x19) = 0x100;
    *(undefined1 *)(puVar1 + 0x1c) = 7;
    *puVar1 = unaff_r8;
    puVar1[0x18] = unaff_r4;
    uVar2 = func_0x0c3d2a04();
    puVar1[0x11] = uVar2;
    uVar2 = func_0x0c3d2a04(*puVar1);
    puVar1[0x13] = uVar2;
    uVar2 = func_0x0c3d2a04(*puVar1);
    puVar1[0x14] = uVar2;
    func_0x0c0669c8(puVar1 + 1);
    FUN_0c3d9b5c(puVar1);
    iVar3 = func_0x0c07110c(1,0x54);
    if (iVar3 != 0) {
      func_0x0c068350(iVar3,0x40,0x2c64bb12);
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      *(undefined4 *)(iVar3 + 0x48) = unaff_r6;
      *(undefined4 **)(iVar3 + 0x4c) = puVar1;
      *(undefined4 *)(iVar3 + 0x40) = uVar2;
      *(undefined4 *)(iVar3 + 0x44) = unaff_r8;
      *(int *)(iVar3 + 0x50) = unaff_r4;
      return iVar3;
    }
    func_0x0c06b0e8(3,0x2c753015,0x2c69dc67,0x2c754058);
    func_0x0c3d1bfc(puVar1);
  }
  func_0x0c3dbf10();
  if (unaff_r4 != 0) {
    FUN_0c3d4194();
    unaff_r4 = 0;
  }
  return unaff_r4;
}


