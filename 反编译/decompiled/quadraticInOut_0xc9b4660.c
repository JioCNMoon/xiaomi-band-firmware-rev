/* quadraticInOut @ 0xc9b4660 */

void quadraticInOut(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *unaff_r4;
  int *piVar4;
  int unaff_r6;
  
  piVar4 = (int *)unaff_r4[1];
  if (unaff_r4 != (int *)(unaff_r6 + 4)) {
    do {
      (**(code **)unaff_r4[2])();
      if (unaff_r4[2] == 0) {
        iVar2 = *unaff_r4;
        *(int *)unaff_r4[1] = iVar2;
        *(int *)(iVar2 + 4) = unaff_r4[1];
        func_0x0c13904c(unaff_r4);
        piVar3 = (int *)piVar4[1];
      }
      else {
        func_0x0c13904c();
        iVar2 = *unaff_r4;
        *(int *)unaff_r4[1] = iVar2;
        *(int *)(iVar2 + 4) = unaff_r4[1];
        func_0x0c13904c(unaff_r4);
        piVar3 = (int *)piVar4[1];
      }
      bVar1 = (int *)(unaff_r6 + 4) != piVar4;
      unaff_r4 = piVar4;
      piVar4 = piVar3;
    } while (bVar1);
  }
  func_0x0c144f5c();
  return;
}

