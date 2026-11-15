//  @ 0xc0edc2c  (thumb)

void FUN_0c0edc2c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if (piRam200ba4ac != (int *)0x0) {
    iVar2 = param_1;
    if (cRam200ba49d != '\0') {
      iVar2 = param_1 + 6;
    }
    iVar2 = FUN_0c0e7af0(iVar2);
    piVar1 = piRam200ba4ac;
    if (((piRam200ba4ac != (int *)0x0) && (iVar2 != 0)) && (param_1 != 0)) {
      for (piVar5 = (int *)piRam200ba4ac[1]; piVar1 != piVar5; piVar5 = (int *)piVar5[1]) {
        iVar3 = func_0x0c434c78(piVar5 + 2,iVar2);
        if (iVar3 == 0) {
          if (piVar5 != (int *)0x0) {
            if (param_2 != 0) {
              func_0x0c4349f0(piVar5 + 6,param_1,0xc);
            }
            if (((int *)*piVar1 == piVar1) || ((int *)*piVar1 != piVar5)) {
              iVar2 = *piVar5;
              *(int *)piVar5[1] = iVar2;
              *(int *)(iVar2 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
              *piVar5 = *piVar1;
              piVar5[1] = (int)piVar1;
              *(int **)(*piVar1 + 4) = piVar5;
              *piVar1 = (int)piVar5;
            }
            goto LAB_0c0edd02;
          }
          break;
        }
      }
      piVar5 = (int *)func_0x0c07110c(1,0x24);
      if (piVar5 != (int *)0x0) {
        func_0x0c0675c0(piVar5 + 2,iVar2,0xf);
        func_0x0c4349f0(piVar5 + 6,param_1,0xc);
        *piVar5 = *piVar1;
        piVar5[1] = (int)piVar1;
        *(int **)(*piVar1 + 4) = piVar5;
        *piVar1 = (int)piVar5;
        uVar4 = func_0x0c083420(piVar1);
        if ((uint)piVar1[2] < uVar4) {
          iVar2 = func_0x0c03aae4(piVar1);
          FUN_0c0e9e44(iVar2 + 0x18);
          func_0x0c070790(iVar2);
        }
LAB_0c0edd02:
        func_0x0c0f59ac(piVar1);
      }
    }
  }
  return;
}


