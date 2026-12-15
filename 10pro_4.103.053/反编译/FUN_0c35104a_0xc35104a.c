// FUN_0c35104a @ 0xc35104a  (thumb)

int * FUN_0c35104a(int param_1)

{
  int *piVar1;
  int iVar2;
  char in_NG;
  char in_OV;
  
  iVar2 = param_1;
  if (in_NG != in_OV) {
    iVar2 = param_1 + 0x1f;
  }
  iVar2 = ((iVar2 >> 5) + 1U & 0xff) * 4 + 8;
  piVar1 = (int *)FUN_0ca57fd4(iVar2);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18(piVar1,0,iVar2);
    *piVar1 = param_1;
    *(undefined1 *)(piVar1 + 1) = 0;
  }
  return piVar1;
}


