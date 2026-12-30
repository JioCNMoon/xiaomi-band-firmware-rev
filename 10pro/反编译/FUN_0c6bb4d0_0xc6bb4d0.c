// FUN_0c6bb4d0 @ 0xc6bb4d0  (thumb)

void FUN_0c6bb4d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  
  FUN_0c36f218(2,0x2ccd1e02,0x2ccd1e17,0x200e0e18,param_4);
  iVar1 = FUN_0c36f054(0xfd8);
  iRam2012cb0c = iVar1;
  if (iVar1 != 0) {
    func_0x0c4c8980(iVar1,0,0xfd8);
    if (param_1 != 0) {
      *(int *)(iVar1 + 0x424) = param_1;
    }
    puVar2 = (undefined2 *)FUN_0c36f054(3);
    puRam2012cb08 = puVar2;
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 0;
    }
  }
  return;
}


