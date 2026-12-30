// FUN_0c23e608 @ 0xc23e608  (thumb)

undefined2 FUN_0c23e608(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = uRam200a4a6e;
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar2 = (**(code **)(iRam200a1de8 + 0xc))(*param_1), uVar1 = uRam200a4a6e, iVar2 != 0)) {
    uVar1 = *(undefined2 *)(iVar2 + 0x10);
  }
  return uVar1;
}


