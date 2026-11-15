/* AX @ 0xc2ebe7c */

undefined4 AX(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_3 + 0x78);
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)(iVar5 + 4);
    func_0x0c129b70(iVar5 + 8);
    iVar1 = func_0x0c2e9260(uVar6);
    if (iVar1 != 0) {
      do {
        piVar2 = (int *)getaddrinfo(iVar1);
        piVar3 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if ((piVar2[1] != 0) && (pcVar4 = *(code **)(piVar2[1] + 0x14), pcVar4 != (code *)0x0)) {
          (*pcVar4)(piVar3,unaff_r4 + 0x3c);
        }
        iVar1 = func_0x0c2e9280(uVar6,iVar1);
      } while (iVar1 != 0);
    }
    func_0x0c144f5c(iVar5 + 8);
  }
  return 0;
}

