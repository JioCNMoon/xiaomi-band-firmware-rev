/* MallocFail @ 0xc43d74c */

void MallocFail(int param_1)

{
  undefined1 *puVar1;
  int *unaff_r4;
  int iStack00000000;
  
  iStack00000000 = param_1 - *unaff_r4;
  if (2 < iStack00000000) {
    func_0x0c9e44d0(0x1c,iStack00000000,*unaff_r4,unaff_r4[1]);
    func_0x0c130d74(6,uRam0c43d79c,uRam0c43d798,uRam0c43d794);
  }
  puVar1 = puRam0c43d790;
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  *puVar1 = 1;
  return;
}

