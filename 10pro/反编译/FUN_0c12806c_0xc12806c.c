// FUN_0c12806c @ 0xc12806c  (thumb)

int * FUN_0c12806c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    piVar2 = param_1;
    *param_1 = (int)piRam200f0dec;
    piRam200f0dec = piVar2;
    return param_1;
  }
  FUN_0c124180(0x2cb29ae4,0x71,0);
  piVar2 = (undefined4 *)0x200f0dec;
  piVar1 = piRam200f0dec;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0xfffffffe;
    }
    if (piVar1 == (int *)0xf) break;
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  *piVar2 = uRam0000000f;
  uRam0000000f = 0;
  return (int *)0x0;
}


