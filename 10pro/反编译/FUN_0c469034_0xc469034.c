// FUN_0c469034 @ 0xc469034  (thumb)

int FUN_0c469034(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_2 == 0) {
    uVar6 = 0x2cb9e444;
LAB_0c46927c:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21a48,uVar6);
    param_1 = 0;
  }
  else {
    if (param_1 == 0) {
      param_1 = func_0x0c4c7a40(0xc);
      if (param_1 == 0) {
        uVar6 = 0x2cb9e450;
        goto LAB_0c46927c;
      }
      func_0x0c4c7f68(param_1,0x58);
    }
    for (iVar2 = func_0x0c4c9050(param_2); iVar2 != 0; iVar2 = func_0x0c4c8810(param_2,iVar2)) {
      iVar3 = func_0x0c4c91a0(param_1);
      func_0x0c4c9520(iVar3,0,0x58);
      FUN_0c9da254(iVar3,iVar2);
      if (iVar3 == 0) {
        uVar6 = 0x2cb98ef0;
LAB_0c469220:
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21a2c,uVar6);
      }
      else {
        if (*(int *)(iVar3 + 4) < 0) {
          FUN_0c130d20(6,0x2cb9e48c,0x2cb9d7e0,0x2cd21a2c);
          piVar8 = *(int **)(iVar3 + 0x54);
          if (piVar8 == (int *)0x0) {
            uVar6 = 0x2cb9e068;
          }
          else if (*piVar8 == 0) {
            uVar6 = 0x2cb9e4b0;
          }
          else {
            piVar4 = (int *)func_0x0c4c7a40(0x10);
            if (piVar4 != (int *)0x0) {
              func_0x0c4c9520(piVar4,0,0x10);
              iVar5 = func_0x0c4c7a40(0x10);
              *piVar4 = iVar5;
              if (iVar5 != 0) {
                func_0x0c4c9520(iVar5,0,0x10);
                if (*(int *)(*piVar8 + 8) == 0) {
                  *(undefined4 *)(*piVar4 + 8) = 0;
                  iVar5 = *(int *)(*piVar8 + 4);
                  iVar7 = *piVar4;
                  if (iVar5 != 0) goto LAB_0c469122;
LAB_0c46921a:
                  *(int *)(iVar7 + 4) = iVar5;
LAB_0c469158:
                  iVar5 = *piVar4;
                  if (*(int *)(*piVar8 + 0xc) == 0) {
                    *(undefined4 *)(iVar5 + 0xc) = 0;
                  }
                  else {
                    iVar7 = func_0x0c4c85b0();
                    uVar6 = func_0x0c4c7a40(iVar7 + 1);
                    *(undefined4 *)(iVar5 + 0xc) = uVar6;
                    iVar5 = *(int *)(*piVar4 + 0xc);
                    if (iVar5 == 0) goto LAB_0c4691d0;
                    uVar6 = *(undefined4 *)(*piVar8 + 0xc);
                    iVar7 = func_0x0c4c85b0(uVar6);
                    func_0x0c4c89d0(iVar5,uVar6,iVar7 + 1);
                  }
                  *(undefined4 *)*piVar4 = *(undefined4 *)*piVar8;
                  *(char *)(piVar4 + 3) = (char)piVar8[3];
                  cVar1 = *(char *)((int)piVar8 + 0xd);
                  *(char *)((int)piVar4 + 0xd) = cVar1;
                  if (*(char *)(iVar3 + 0x52) == '\0') {
LAB_0c46924a:
                    FUN_0c9da858(iVar3,piVar4);
                    goto LAB_0c4691e6;
                  }
                  if (cVar1 == '\x02') {
                    if (piVar8[2] != 0) {
                      iVar5 = FUN_0c4639fc(piVar4);
joined_r0x0c469248:
                      if (iVar5 == 0) goto LAB_0c4691d0;
                      goto LAB_0c46924a;
                    }
                  }
                  else if ((cVar1 == '\x01') && (piVar8[1] != 0)) {
                    iVar5 = FUN_0c46364c(piVar4);
                    goto joined_r0x0c469248;
                  }
                  FUN_0c130d20(3,0x2cb9e4c4,0x2cb9d7e0,0x2cd21a2c);
                }
                else {
                  iVar5 = func_0x0c4c85b0();
                  iVar7 = *piVar4;
                  uVar6 = func_0x0c4c7a40(iVar5 + 1);
                  *(undefined4 *)(iVar7 + 8) = uVar6;
                  iVar5 = *(int *)(*piVar4 + 8);
                  if (iVar5 != 0) {
                    uVar6 = *(undefined4 *)(*piVar8 + 8);
                    iVar7 = func_0x0c4c85b0(uVar6);
                    func_0x0c4c89d0(iVar5,uVar6,iVar7 + 1);
                    iVar5 = *(int *)(*piVar8 + 4);
                    iVar7 = *piVar4;
                    if (iVar5 == 0) goto LAB_0c46921a;
LAB_0c469122:
                    iVar5 = func_0x0c4c85b0();
                    uVar6 = func_0x0c4c7a40(iVar5 + 1);
                    *(undefined4 *)(iVar7 + 4) = uVar6;
                    iVar5 = *(int *)(*piVar4 + 4);
                    if (iVar5 != 0) {
                      uVar6 = *(undefined4 *)(*piVar8 + 4);
                      iVar7 = func_0x0c4c85b0(uVar6);
                      func_0x0c4c89d0(iVar5,uVar6,iVar7 + 1);
                      goto LAB_0c469158;
                    }
                  }
                }
              }
LAB_0c4691d0:
              FUN_0c130d20(3,0x2cb9e4e4,0x2cb9d7e0,0x2cd21a2c);
              FUN_0c4635cc(piVar4,*(undefined1 *)(iVar3 + 0x52));
              goto LAB_0c4691e6;
            }
            uVar6 = 0x2cb47da8;
          }
          goto LAB_0c469220;
        }
        FUN_0c130d20(6,0x2cb9e45c,0x2cb9d7e0,0x2cd21a2c);
      }
LAB_0c4691e6:
    }
  }
  return param_1;
}


