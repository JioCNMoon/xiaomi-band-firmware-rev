//  @ 0xc22e634  (thumb)

void FUN_0c22e634(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c41d874(0x2c64853b,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c22b0f0(uRam200cbaf0);
  }
  else {
    iVar1 = func_0x0c41d874(0x2c648662,1);
    if (iVar1 == 0) {
      FUN_0c22b288(uRam200cbaf0);
    }
    else {
      if ((*(int *)(param_1 + 0xc) != 0) &&
         (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 4), puVar2 != (undefined4 *)0x0)) {
        func_0x0c3dcd9c(*puVar2,puVar2[1],puVar2[2]);
      }
      func_0x0c3e39a8(0x140000);
    }
  }
  return;
}


