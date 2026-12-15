// FUN_0c7e5858 @ 0xc7e5858  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c595e50) */

void FUN_0c7e5858(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 < 0x33) {
    if (0x30 < uVar2) {
      func_0x0c5971f8(param_1);
      uVar1 = func_0x0c597298();
      func_0x0c596e28(uVar1,0x2cdc4534);
      func_0x0c5976f0(param_1);
      uStack_28 = 0x2cde7c88;
      uStack_24 = 9;
      FUN_0ca4ef40(6,0,0x2cca561c,0x2cc966e4);
      FUN_0c77d974(9);
      uVar1 = func_0x0c597408(param_1);
      FUN_0c77d788(9,uVar1);
      return;
    }
  }
  else if (uVar2 == 0x50) {
    func_0x0c5971f8();
    uVar1 = func_0x0c597298();
    func_0x0c596e28(uVar1,0x2cdc4534);
    func_0x0c5976f0(param_1);
    iStack_30 = 0;
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xe0))
              (*(int *)(iRam201122c8 + 0x24),0x50,&iStack_30);
    if (1 < iStack_30) {
      FUN_0c7ee628(8,param_1,0);
      return;
    }
    uStack_28 = 0;
    puStack_2c = (undefined4 *)0x0;
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_20 = uVar2;
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xf4))
              (*(int *)(iRam201122c8 + 0x24),&uStack_28,&puStack_2c);
    if (puStack_2c != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = *puStack_2c;
      FUN_0c7ee628(9,param_1,0);
    }
  }
  return;
}


