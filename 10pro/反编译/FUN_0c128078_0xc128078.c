// FUN_0c128078 @ 0xc128078  (thumb)

undefined4 FUN_0c128078(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  FUN_0c124180(0x2cb29ae4,0x71,param_1);
  piVar1 = (undefined4 *)0x200f0dec;
  piVar2 = (int *)iRam200f0dec;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0xfffffffe;
    }
    if (piVar2 == (int *)0xf) break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  *piVar1 = uRam0000000f;
  uRam0000000f = 0;
  return 0;
}


