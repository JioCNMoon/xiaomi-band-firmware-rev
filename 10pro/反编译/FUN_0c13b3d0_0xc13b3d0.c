// FUN_0c13b3d0 @ 0xc13b3d0  (thumb)

undefined4 FUN_0c13b3d0(int param_1,undefined2 *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_1 != 0) && (param_2 != (undefined2 *)0x0)) && (param_3 != (uint *)0x0)) {
    iVar2 = FUN_0c130b08(param_1 + 0x70,0x6b);
    uVar3 = *param_3;
    uVar1 = iVar2 + 3U;
    if (uVar3 < iVar2 + 3U) {
      iVar2 = uVar3 - 3;
      uVar1 = uVar3;
    }
    *param_2 = 1;
    func_0x0c4c8db0(param_2 + 1,param_1 + 0x70,iVar2);
    *(undefined1 *)((int)param_2 + iVar2 + 2) = 0;
    *param_3 = uVar1;
    return 0;
  }
  FUN_0c124180(0x2cb2ad6c,0x96,0);
  return 1;
}


