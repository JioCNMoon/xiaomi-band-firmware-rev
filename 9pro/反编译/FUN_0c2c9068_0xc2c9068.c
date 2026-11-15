//  @ 0xc2c9068  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c2c9068(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == 0) {
    uVar7 = 0x2c652ea3;
  }
  else {
    iVar2 = func_0x0c437c80(aiStack_34);
    iVar1 = aiStack_34[0];
    if (iVar2 < 0) {
      uVar7 = 0x2c6daea3;
      uVar6 = 0x2c68ae73;
      goto LAB_0c2c909e;
    }
    if (aiStack_34[0] != 0) {
      iVar2 = func_0x0c083584(aiStack_34[0],0x2c6daebf);
      if (iVar2 == 0) {
        uVar7 = 0x2c6daecc;
        piVar9 = (int *)0x0;
LAB_0c2c90c4:
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,uVar7);
      }
      else {
        func_0x0c083488();
        iVar2 = func_0x0c486638();
        for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
          func_0x0c4349c0(aiStack_34 + 1,0,8);
          func_0x0c4785a4(iVar8,aiStack_34 + 1,10);
          func_0x0c478536(aiStack_34 + 1,0x2c6daf4a,8);
          iVar3 = func_0x0c083584(iVar1,aiStack_34 + 1);
          if (iVar3 == 0) {
            uVar7 = 0x2c6daf50;
LAB_0c2c9122:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,uVar7);
            break;
          }
          iVar4 = func_0x0c083584(iVar3,0x2c6db257);
          if (iVar4 == 0) {
            uVar7 = 0x2c6daf5a;
            goto LAB_0c2c9122;
          }
          iVar5 = func_0x0c434c78(param_1,*(undefined4 *)(iVar4 + 0x10));
          if (iVar5 == 0) {
            piVar9 = (int *)func_0x0c07110c(1,0x28);
            if (piVar9 == (int *)0x0) {
              func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,0x2c6da958);
              return (int *)0x0;
            }
            iVar2 = func_0x0c06756c(*(undefined4 *)(iVar4 + 0x10));
            *piVar9 = iVar2;
            iVar2 = func_0x0c083584(iVar3,0x2c6db298);
            if (iVar2 != 0) {
              iVar2 = func_0x0c06756c(*(undefined4 *)(iVar2 + 0x10));
              piVar9[2] = iVar2;
              iVar2 = func_0x0c083584(iVar3,0x2c6db278);
              if (iVar2 != 0) {
                iVar2 = func_0x0c06756c(*(undefined4 *)(iVar2 + 0x10));
                piVar9[1] = iVar2;
                iVar2 = func_0x0c083584(iVar3,0x2c6daf64);
                if (iVar2 != 0) {
                  uVar10 = func_0x0c083488();
                  *(undefined8 *)(piVar9 + 4) = uVar10;
                  iVar2 = func_0x0c083584(iVar3,0x2c6daf71);
                  if (iVar2 != 0) {
                    *(bool *)(piVar9 + 8) =
                         *(int *)(iVar2 + 0x18) != 0 || *(int *)(iVar2 + 0x1c) != 0;
                    iVar2 = func_0x0c083584(iVar3,0x2c6daf7c);
                    if (iVar2 != 0) {
                      func_0x0c083488();
                      iVar2 = func_0x0c486638();
                      piVar9[9] = iVar2;
                      iVar2 = 0;
                      goto LAB_0c2c91f0;
                    }
                  }
                }
              }
            }
            uVar7 = 0x2c6daf5a;
            goto LAB_0c2c90c4;
          }
        }
        piVar9 = (int *)0x0;
      }
      iVar2 = -1;
LAB_0c2c91f0:
      func_0x0c0834a4(iVar1);
      if (iVar2 != -1) {
        return piVar9;
      }
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          func_0x0c070790();
          *piVar9 = 0;
        }
        if (piVar9[1] != 0) {
          func_0x0c070790();
          piVar9[1] = 0;
        }
        if (piVar9[2] != 0) {
          func_0x0c070790();
          piVar9[2] = 0;
        }
        func_0x0c070790(piVar9);
        return (int *)0x0;
      }
      return (int *)0x0;
    }
    uVar7 = 0x2c6db61e;
  }
  uVar6 = 0x2c63b1de;
LAB_0c2c909e:
  func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dce76,uVar7);
  return (int *)0x0;
}


