// F5x @ 0xc13c91a  (thumb)

undefined4 F5x(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200f4dcc;
  if (piRam200f4dcc != (int *)0x0) {
    do {
      iVar1 = (*param_1)(piVar2,param_2);
      if (iVar1 != 0) {
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}


