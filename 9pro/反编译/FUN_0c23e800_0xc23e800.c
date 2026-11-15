//  @ 0xc23e800  (thumb)

void FUN_0c23e800(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = piRam200cbfc0;
  iVar1 = iRam200cbfbc;
  if (piRam200cbfc0 != (int *)0x0) {
    piVar3 = piRam200cbfc0;
    for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      if (*piVar3 != 0) {
        func_0x0c070790();
      }
      if (piVar3[1] != 0) {
        func_0x0c070790();
      }
      piVar3 = piVar3 + 3;
    }
    func_0x0c070790(piVar2);
  }
  func_0x0c09ba60(uRam200cbfc4);
  uRam200cbfc4 = 0;
  uRam200cbfcc = 0;
  piRam200cbfc0 = (int *)0x0;
  iRam200cbfbc = 0xffffffff;
  return;
}


