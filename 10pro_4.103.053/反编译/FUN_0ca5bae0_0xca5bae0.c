// FUN_0ca5bae0 @ 0xca5bae0  (thumb)

int FUN_0ca5bae0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(code **)(param_1 + 0x60) == (code *)0x0) {
    iVar1 = -0x26;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x28) << 0x1e) {
      iVar1 = (**(code **)(param_1 + 0x60))();
      if (iVar1 != 0) {
        FUN_0c9ef2d8(0x1a03,0,0x3948277a,0x2ce28160,iVar1,param_1 + 4,
                     *(undefined1 *)(param_1 + 0x2d));
        return iVar1;
      }
      uVar2 = *(uint *)(param_1 + 0x28) | 2;
      *(uint *)(param_1 + 0x28) = uVar2;
      FUN_0c9ef2d8(0x1a06,0,0x3948278f,0x2ce28184,param_1 + 4,*(undefined1 *)(param_1 + 0x2d),uVar2)
      ;
    }
    iVar1 = 0;
  }
  return iVar1;
}


