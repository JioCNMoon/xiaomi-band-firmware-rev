//  @ 0xc2c9064  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2c907c) */
/* WARNING: Type propagation algorithm not settling */

int * FUN_0c2c9064(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int aiStack_34 [4];
  
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  iVar2 = func_0x0c437c80(aiStack_34);
  iVar1 = aiStack_34[0];
  if (iVar2 < 0) {
    uVar10 = 0x2c6daea3;
    uVar6 = 0x2c68ae73;
  }
  else {
    if (aiStack_34[0] != 0) {
      iVar2 = func_0x0c083584(aiStack_34[0],0x2c6daebf);
      if (iVar2 == 0) {
        uVar6 = 0x2c6daecc;
        piVar8 = (int *)0x0;
LAB_0c2c90c4:
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,uVar6);
      }
      else {
        func_0x0c083488();
        iVar2 = func_0x0c486638();
        for (iVar7 = 0; iVar7 < iVar2; iVar7 = iVar7 + 1) {
          func_0x0c4349c0(aiStack_34 + 1,0,8);
          func_0x0c4785a4(iVar7,aiStack_34 + 1,10);
          func_0x0c478536(aiStack_34 + 1,0x2c6daf4a,8);
          iVar3 = func_0x0c083584(iVar1,aiStack_34 + 1);
          if (iVar3 == 0) {
            uVar6 = 0x2c6daf50;
LAB_0c2c9122:
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,uVar6);
            break;
          }
          iVar4 = func_0x0c083584(iVar3,0x2c6db257);
          if (iVar4 == 0) {
            uVar6 = 0x2c6daf5a;
            goto LAB_0c2c9122;
          }
          iVar5 = func_0x0c434c78(0xd,*(undefined4 *)(iVar4 + 0x10));
          if (iVar5 == 0) {
            piVar8 = (int *)func_0x0c07110c(1,0x28);
            if (piVar8 == (int *)0x0) {
              func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dce76,0x2c6da958);
              return (int *)0x0;
            }
            iVar2 = func_0x0c06756c(*(undefined4 *)(iVar4 + 0x10));
            *piVar8 = iVar2;
            iVar2 = func_0x0c083584(iVar3,0x2c6db298);
            if (iVar2 != 0) {
              iVar2 = func_0x0c06756c(*(undefined4 *)(iVar2 + 0x10));
              piVar8[2] = iVar2;
              iVar2 = func_0x0c083584(iVar3,0x2c6db278);
              if (iVar2 != 0) {
                iVar2 = func_0x0c06756c(*(undefined4 *)(iVar2 + 0x10));
                piVar8[1] = iVar2;
                iVar2 = func_0x0c083584(iVar3,0x2c6daf64);
                if (iVar2 != 0) {
                  uVar9 = func_0x0c083488();
                  *(undefined8 *)(piVar8 + 4) = uVar9;
                  iVar2 = func_0x0c083584(iVar3,0x2c6daf71);
                  if (iVar2 != 0) {
                    *(bool *)(piVar8 + 8) =
                         *(int *)(iVar2 + 0x18) != 0 || *(int *)(iVar2 + 0x1c) != 0;
                    iVar2 = func_0x0c083584(iVar3,0x2c6daf7c);
                    if (iVar2 != 0) {
                      func_0x0c083488();
                      iVar2 = func_0x0c486638();
                      piVar8[9] = iVar2;
                      iVar2 = 0;
                      goto LAB_0c2c91f0;
                    }
                  }
                }
              }
            }
            uVar6 = 0x2c6daf5a;
            goto LAB_0c2c90c4;
          }
        }
        piVar8 = (int *)0x0;
      }
      iVar2 = -1;
LAB_0c2c91f0:
      func_0x0c0834a4(iVar1);
      if (iVar2 != -1) {
        return piVar8;
      }
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          func_0x0c070790();
          *piVar8 = 0;
        }
        if (piVar8[1] != 0) {
          func_0x0c070790();
          piVar8[1] = 0;
        }
        if (piVar8[2] != 0) {
          func_0x0c070790();
          piVar8[2] = 0;
        }
        func_0x0c070790(piVar8);
        return (int *)0x0;
      }
      return (int *)0x0;
    }
    uVar10 = 0x2c6db61e;
    uVar6 = 0x2c63b1de;
  }
  func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6dce76,uVar10);
  return (int *)0x0;
}


