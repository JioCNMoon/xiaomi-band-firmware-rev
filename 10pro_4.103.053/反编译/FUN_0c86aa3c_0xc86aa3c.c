// FUN_0c86aa3c @ 0xc86aa3c  (thumb)

int * FUN_0c86aa3c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1 + 0xc;
  sVar5 = *(short *)(param_2 + 0x14);
  for (piVar1 = (int *)func_0x0c597308(iVar7); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0c597628(iVar7,piVar1)) {
    if (*(short *)(*piVar1 + 0x14) == sVar5) {
      if (param_3 == 0) goto LAB_0c86aa7c;
      sVar5 = *(short *)(param_3 + 0x14);
      piVar3 = (int *)func_0x0c597308(iVar7);
      if (piVar3 != (int *)0x0) goto LAB_0c86abcc;
      goto LAB_0c86aa7c;
    }
  }
  if (param_3 != 0) {
    sVar5 = *(short *)(param_3 + 0x14);
    piVar3 = (int *)func_0x0c597308(iVar7);
    if (piVar3 != (int *)0x0) {
LAB_0c86abcc:
      do {
        if (*(short *)(*piVar3 + 0x14) == sVar5) {
          if (piVar1 != (int *)0x0) {
            func_0x0c5970c8(iVar7,piVar1,piVar3);
            return piVar1;
          }
          piVar1 = (int *)func_0x0c5962f0(iVar7);
          goto LAB_0c86abf8;
        }
        piVar3 = (int *)func_0x0c597628(iVar7);
      } while (piVar3 != (int *)0x0);
      if (piVar1 != (int *)0x0) {
LAB_0c86aa7c:
        piVar3 = (int *)func_0x0c5961e0(iVar7);
        do {
          if (piVar3 == (int *)0x0) {
            return piVar1;
          }
          if (piVar3 == piVar1) {
            return piVar1;
          }
          iVar6 = *piVar3;
          if (iVar6 != 0) {
            if (sRam2011689a != 0) {
              sVar5 = *(short *)(iVar6 + 0x16);
              for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
                  piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
                if (*(short *)(*piVar3 + 0x14) == sVar5) {
                  sVar5 = *(short *)(iVar6 + 0x14);
                  piVar4 = (int *)func_0x0c597308(piVar3 + 3);
                  goto joined_r0x0c86aae2;
                }
              }
            }
LAB_0c86ac28:
            if (sRam2011688a != 0) {
              sVar5 = *(short *)(iVar6 + 0x16);
              for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
                  piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
                if (*(short *)(*piVar3 + 0x14) == sVar5) {
                  sVar5 = *(short *)(iVar6 + 0x14);
                  piVar4 = (int *)func_0x0c597308(piVar3 + 3);
                  goto joined_r0x0c86ac7a;
                }
              }
            }
LAB_0c86ab0a:
            FUN_0c8aac0c();
            FUN_0c86a944(iVar6);
            FUN_0c8aac24();
            for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
                piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
              (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
              for (iVar6 = func_0x0c597308(piVar3 + 3); iVar6 != 0;
                  iVar6 = func_0x0c597628(piVar3 + 3,iVar6)) {
              }
            }
            for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
                piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
              (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
              for (iVar6 = func_0x0c597308(piVar3 + 3); iVar6 != 0;
                  iVar6 = func_0x0c597628(piVar3 + 3,iVar6)) {
              }
            }
          }
          piVar3 = (int *)func_0x0c5961e0(iVar7);
        } while( true );
      }
    }
  }
  piVar1 = (int *)func_0x0c5971d0(iVar7);
LAB_0c86abf8:
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_2;
  *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + 1;
  *(short *)(*(int *)(param_1 + 8) + 2) = *(short *)(*(int *)(param_1 + 8) + 2) + 1;
  return piVar1;
joined_r0x0c86aae2:
  if (piVar4 == (int *)0x0) goto LAB_0c86ac28;
  if (*(short *)(*piVar4 + 0x14) == sVar5) {
    iVar2 = FUN_0c8699ac(piVar3);
    if (iVar2 != 0) goto LAB_0c86ab0a;
    goto LAB_0c86ac28;
  }
  piVar4 = (int *)func_0x0c597628(piVar3 + 3);
  goto joined_r0x0c86aae2;
joined_r0x0c86ac7a:
  if (piVar4 == (int *)0x0) goto LAB_0c86ab0a;
  if (*(short *)(*piVar4 + 0x14) == sVar5) {
    FUN_0c8699ac(piVar3);
    goto LAB_0c86ab0a;
  }
  piVar4 = (int *)func_0x0c597628(piVar3 + 3);
  goto joined_r0x0c86ac7a;
}


