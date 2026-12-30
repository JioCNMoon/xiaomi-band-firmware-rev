// FUN_0c81900a @ 0xc81900a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c81900a(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined1 auStack_98 [44];
  int *piStack_6c;
  int *piStack_68;
  int aiStack_50 [4];
  int *piStack_40;
  undefined4 uStack_38;
  int aiStack_30 [4];
  int *piStack_20;
  
  uStack_38 = param_1;
  if (*(code **)(*param_1 + 0x8c) == (code *)&UNK_0c898899) {
    if (*(char *)((int)param_1 + 0x7e) == '\0') {
LAB_0c81909a:
      (**(code **)(*param_4 + 0x18))(param_4);
      return;
    }
    iVar8 = param_1[0x1b];
  }
  else {
    iVar8 = (**(code **)(*param_1 + 0x8c))();
    param_4 = (int *)param_2[4];
    if (iVar8 == 0) {
      if (param_4 == (int *)0x0) {
        heapcheck();
        piVar2 = (int *)(uint)uStack_38._3_1_;
        piStack_6c = param_1;
        piStack_68 = param_2;
        if (piVar2[0x19] == 0) {
          FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x191,0x2cc9c410,0x2cc9c3e8,0x2cb343d8,0x2cc9c3d4);
          FUN_0c124180(0x2cc9c2b4,0x191,0);
          uVar3 = 0;
          goto LAB_0c819330;
        }
        if ((int)((uint)*(byte *)(piVar2 + 9) << 0x1f) < 0) {
          iVar8 = piVar2[0xb];
        }
        else {
          iVar8 = (int)piVar2 + 0x25;
        }
        FUN_0c85475c(1,0x2cc9c450,0x2cbbd290,0x192,iVar8);
        iVar7 = piVar2[0x19];
        iVar8 = FUN_0c689664(0x10);
        if (iVar8 != 0) {
          FUN_0c837708(iVar8,*(undefined4 *)(iVar7 + 0x14),piVar2);
        }
        iVar7 = piVar2[0x40];
        piVar2[0x40] = iVar8;
        if (iVar7 != 0) {
          FUN_0c837720(iVar7);
          FUN_0c688864(iVar7,0x10);
          iVar8 = piVar2[0x40];
        }
        iVar10 = piVar2[0x3e];
        iVar7 = piVar2[0x19];
        uVar3 = FUN_0c689664(0x68);
        if (uVar3 == 0) goto LAB_0c81935a;
        FUN_0c83cda0(uVar3,iVar10,iVar8,*(undefined4 *)(iVar7 + 0x18));
        piVar4 = (int *)piVar2[0x42];
        piVar2[0x42] = uVar3;
        if (piVar4 == (int *)0x0) goto LAB_0c8191aa;
        do {
          (**(code **)(*piVar4 + 4))();
          uVar3 = piVar2[0x42];
          if (uVar3 != 0) goto LAB_0c8191aa;
          do {
            FUN_0c124180(_lvx_anim_scale_spring_in,0x5f,0);
LAB_0c8191aa:
            iVar8 = piVar2[5];
            piVar4 = piVar2 + 4;
            *(int **)(uVar3 + 0x14) = piVar4;
            *(int *)(uVar3 + 0x18) = iVar8;
            *(uint *)piVar2[5] = uVar3 + 0x14;
            piVar2[5] = uVar3 + 0x14;
            pcVar6 = *(code **)(*(int *)(uVar3 + 0x10) + 0x10);
            piVar9 = piVar2 + 3;
            if (pcVar6 != (code *)&UNK_0c89d0e5) {
              (*pcVar6)(uVar3 + 0x10,piVar9);
            }
            iVar8 = piVar2[0x42];
            piVar2[8] = *(int *)(iVar8 + 0xc);
            piVar2[7] = iVar8 + 8;
            **(int **)(iVar8 + 0xc) = (int)(piVar2 + 7);
            *(int **)(iVar8 + 0xc) = piVar2 + 7;
            if (*(code **)(piVar2[6] + 0x10) != (code *)&UNK_0c89d0e5) {
              (**(code **)(piVar2[6] + 0x10))(piVar2 + 6);
            }
            if ((int)((uint)*(byte *)(piVar2 + 0xd) << 0x1f) < 0) {
              uVar3 = piVar2[0xe];
            }
            else {
              uVar3 = (uint)(*(byte *)(piVar2 + 0xd) >> 1);
            }
            if (uVar3 != 0) {
              piVar11 = (int *)((int *)piVar2[5])[1];
              piVar5 = (int *)piVar2[5];
              while (piVar1 = piVar11, piVar4 != piVar5) {
                (**(code **)(piVar5[-1] + 8))(piVar5 + -1,piVar9,0);
                piVar11 = (int *)piVar1[1];
                piVar5 = piVar1;
              }
              FUN_0c80aa08(auStack_98,*(undefined4 *)(piVar2[0x19] + 0x14),piVar2[0x41]);
              iVar8 = FUN_0c80b488(auStack_98,piVar2,piVar2 + 0xd);
              *(char *)(piVar2 + 0x1a) = (char)iVar8;
              if (iVar8 == 0) {
                FUN_0c85475c(3,0x2cc9c4e4,0x2cbbd290,0x1a0);
              }
              else {
                piVar5 = (int *)piVar2[5];
                piVar11 = (int *)piVar5[1];
                if (piVar4 != piVar5) {
                  do {
                    (**(code **)(piVar5[-1] + 8))(piVar5 + -1,piVar9,1,0);
                    bVar12 = piVar4 != piVar11;
                    piVar5 = piVar11;
                    piVar11 = (int *)piVar11[1];
                  } while (bVar12);
                  piVar11 = (int *)((int *)piVar2[5])[1];
                  piVar5 = (int *)piVar2[5];
                  while (piVar1 = piVar11, piVar4 != piVar5) {
                    (**(code **)(piVar5[-1] + 8))(piVar5 + -1,piVar9,2,0);
                    piVar11 = (int *)piVar1[1];
                    piVar5 = piVar1;
                  }
                }
                if ((int)((uint)*(byte *)(piVar2 + 9) << 0x1f) < 0) {
                  iVar8 = piVar2[0xb];
                }
                else {
                  iVar8 = (int)piVar2 + 0x25;
                }
                iVar8 = (**(code **)(*piVar2 + 0xc0))(piVar2,iVar8);
                if (iVar8 != 0) goto LAB_0c8192d8;
                if ((int)((uint)*(byte *)(piVar2 + 9) << 0x1f) < 0) {
                  iVar8 = piVar2[0xb];
                }
                else {
                  iVar8 = (int)piVar2 + 0x25;
                }
                FUN_0c85475c(3,0x2cc9c508,0x2cbbd290,0x1af,iVar8);
              }
              *(undefined4 *)(piVar2[0x18] + 0x20) = 1;
              *(undefined1 *)(piVar2[0x18] + 0x24) = 1;
LAB_0c8192d8:
              FUN_0c80aa48(auStack_98);
              return;
            }
LAB_0c819330:
            piVar2 = (int *)0x2cc9c4a4;
            FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x19b,0x2cc9c4a4,0x2cc9c3e8,0x2cb343d8,0x2cc9c47c);
            FUN_0c124180(0x2cc9c2b4,0x19b,uVar3);
LAB_0c81935a:
            piVar4 = (int *)piVar2[0x42];
            piVar2[0x42] = uVar3;
          } while (piVar4 == (int *)0x0);
        } while( true );
      }
      goto LAB_0c81909a;
    }
    iVar8 = param_1[0x1b];
    piStack_20 = param_4;
    if (param_4 == (int *)0x0) goto LAB_0c81903e;
  }
  if (param_2 == param_4) {
    piStack_20 = aiStack_30;
    (**(code **)(*param_2 + 0xc))(param_2,piStack_20);
  }
  else {
    param_2[4] = 0;
    piStack_20 = param_4;
  }
LAB_0c81903e:
  piStack_40 = (int *)0x0;
  piVar2 = (int *)FUN_0c689664(0x28);
  if (piVar2 != (int *)0x0) {
    piVar2[2] = (int)uStack_38;
    *piVar2 = 0x2cda7ef8;
    if (piStack_20 == (int *)0x0) {
      piVar2[8] = 0;
    }
    else if (piStack_20 == aiStack_30) {
      piVar2[8] = (int)(piVar2 + 4);
      (**(code **)(aiStack_30[0] + 0xc))(aiStack_30);
    }
    else {
      piVar2[8] = (int)piStack_20;
      piStack_20 = (int *)0x0;
    }
  }
  piStack_40 = piVar2;
  FUN_0c8632c0(iVar8,aiStack_50);
  if (piStack_40 == aiStack_50) {
    (**(code **)(aiStack_50[0] + 0x10))();
  }
  else if (piStack_40 != (int *)0x0) {
    (**(code **)(*piStack_40 + 0x14))();
  }
  if (piStack_20 != aiStack_30) {
    if (piStack_20 == (int *)0x0) {
      return;
    }
    (**(code **)(*piStack_20 + 0x14))();
    return;
  }
  (**(code **)(aiStack_30[0] + 0x10))(aiStack_30);
  return;
}


