// FUN_0c130c94 @ 0xc130c94  (thumb)

undefined4 * FUN_0c130c94(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0;
    if (param_3 != 0) goto LAB_0c130cd0;
  }
  else {
    if (param_2 == 0) {
      uVar3 = FUN_0c124180(0x2cb2a384,0x4e,0);
LAB_0c130cd0:
      uVar1 = FUN_0c124180(0x2cb2a384,0x43,uVar3);
      puVar4 = (undefined4 *)(uint)bRam200c8958;
      bRam200c8958 = uVar1;
      return puVar4;
    }
    if (0 < param_3) {
      do {
        iVar2 = func_0x0c4c9518(param_2,*param_1);
        if (iVar2 == 0) {
          return param_1;
        }
        param_3 = param_3 + -1;
        param_1 = param_1 + 2;
      } while (param_3 != 0);
    }
  }
  return (undefined4 *)0x0;
}


