// FUN_0c4bfa68 @ 0xc4bfa68  (thumb)

undefined4 FUN_0c4bfa68(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = puRam200edd9c;
  if (puRam200edd9c != (undefined4 *)0x0) {
    if (param_2 == 0) {
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (puRam200edd9c[iVar1 * 3] == param_1) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = puRam200edd9c[iVar1 * 3 + 2];
          }
          return puVar2[iVar1 * 3 + 1];
        }
      }
    }
    else if (param_2 == 1) {
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (puVar2[1] == param_1) {
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = puVar2[2];
          }
          return *puVar2;
        }
        puVar2 = puVar2 + 3;
      }
    }
  }
  return 0xffffffff;
}


