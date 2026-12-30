// FUN_0c22b3d8 @ 0xc22b3d8  (thumb)

void FUN_0c22b3d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c41d874(0x2c64853b,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c22b0f0(uRam200cb7e4);
  }
  else {
    iVar1 = FUN_0c41d874(0x2c648662,1);
    if (iVar1 == 0) {
      FUN_0c22b288(uRam200cb7e4);
    }
    else {
      puVar2 = *(undefined4 **)(param_1 + 0xc);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0c3dcd9c(*puVar2,puVar2[1],puVar2[2]);
      }
    }
  }
  return;
}


