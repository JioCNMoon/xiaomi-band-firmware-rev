// FUN_0c9b1c40 @ 0xc9b1c40  (thumb)

void FUN_0c9b1c40(undefined4 param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  
  iVar3 = iRam2013f524 + -1;
  uVar8 = uRam2013f52c;
  if (0 < iRam2013f524) {
    uVar8 = 2;
  }
  iRam2013f524 = iVar3;
  FUN_0c130d20(6,0x2ccad5e8,0x2ccad3b4,0x2cdbbef8,param_1,iVar3);
  if (iRam2013f524 == 0) {
    uVar2 = uRam2013f52c;
    if (piRam2013f44c != (int *)0x2013f448) {
      piVar1 = (int *)piRam2013f44c[1];
      piVar4 = piRam2013f44c;
      cVar7 = '\0';
      do {
        while (piVar5 = piVar4, piVar4 = piVar1, iVar3 = piVar5[7], (char)iVar3 != '\0') {
          iVar6 = *piVar5;
          *piVar4 = iVar6;
          *(int *)(iVar6 + 4) = piVar5[1];
          *piVar5 = 0;
          piVar5[1] = 0;
          *(undefined1 *)((int)piVar5 + 0x1d) = 0;
          *piVar5 = (int)piRam2013f440;
          piVar5[1] = 0x2013f440;
          piRam2013f440[1] = (int)piVar5;
          piVar1 = (int *)piVar4[1];
          piRam2013f440 = piVar5;
          cVar7 = (char)iVar3;
          if (piVar4 == (int *)0x2013f448) goto LAB_0c9b1cf8;
        }
        piVar1 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x2013f448);
      if (cVar7 != '\0') {
LAB_0c9b1cf8:
        FUN_0c9b0e0c(1);
        FUN_0c9b01c0(1);
        FUN_0c9b14b4();
        FUN_0c9b1a98();
        FUN_0c9b0360();
      }
      uVar2 = uRam2013f52c;
      if (0 < iRam2013f524) {
        uVar2 = 2;
      }
    }
    FUN_0c9b02b4(uVar8,uVar2,uRam2013f601);
  }
  return;
}


