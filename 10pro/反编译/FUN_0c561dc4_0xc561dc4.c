// FUN_0c561dc4 @ 0xc561dc4  (thumb)

void FUN_0c561dc4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    FUN_0c130d20(6,0x2cbd7cb0,0x2cbd7a8c,0x2cd370c8);
    uVar2 = func_0x0c4c79e0(param_1);
    func_0x0c4c91b0(uVar2,2);
    if (iRam2011ce4c != 0) {
      func_0x0c4c8c08();
      iRam2011ce4c = 0;
    }
    piVar3 = (int *)func_0x0c4c9050(0x2011ce50);
    if (piVar3 != (int *)0x0) {
      do {
        if (*piVar3 != 0) {
          func_0x0c4c8870(*piVar3,uRam2011ce68,0);
        }
        piVar4 = (int *)func_0x0c4c8810(0x2011ce50,piVar3);
        func_0x0c4c7e88(0x2011ce50,piVar3);
        func_0x0c4c7aa8(piVar3);
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  return;
}


