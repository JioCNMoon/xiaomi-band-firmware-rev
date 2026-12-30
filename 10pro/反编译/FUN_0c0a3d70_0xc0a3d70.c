// FUN_0c0a3d70 @ 0xc0a3d70  (thumb)

void FUN_0c0a3d70(void)

{
  int *piVar1;
  
  piVar1 = piRam20103374;
  if (piRam20103374[6] != 0) {
    FUN_0c0a66bc(piRam20103374[6],0);
    piVar1[6] = 0;
  }
  if (*piVar1 != 0) {
    func_0x0c0c7fe8();
    *piVar1 = 0;
  }
  FUN_0c0adae4(piRam20103374);
  piRam20103374 = (int *)0x0;
  return;
}


