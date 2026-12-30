// FUN_0c819108 @ 0xc819108  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c819108(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined1 auStack_48 [44];
  
  if (param_1[0x19] == 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x191,0x2cc9c410,0x2cc9c3e8,0x2cb343d8,0x2cc9c3d4);
    FUN_0c124180(0x2cc9c2b4,0x191,0);
    uVar2 = 0;
    goto LAB_0c819330;
  }
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    iVar6 = param_1[0xb];
  }
  else {
    iVar6 = (int)param_1 + 0x25;
  }
  FUN_0c85475c(1,0x2cc9c450,0x2cbbd290,0x192,iVar6);
  iVar7 = param_1[0x19];
  iVar6 = FUN_0c689664(0x10);
  if (iVar6 != 0) {
    FUN_0c837708(iVar6,*(undefined4 *)(iVar7 + 0x14),param_1);
  }
  iVar7 = param_1[0x40];
  param_1[0x40] = iVar6;
  if (iVar7 != 0) {
    FUN_0c837720(iVar7);
    FUN_0c688864(iVar7,0x10);
    iVar6 = param_1[0x40];
  }
  iVar9 = param_1[0x3e];
  iVar7 = param_1[0x19];
  uVar2 = FUN_0c689664(0x68);
  if (uVar2 == 0) goto LAB_0c81935a;
  FUN_0c83cda0(uVar2,iVar9,iVar6,*(undefined4 *)(iVar7 + 0x18));
  piVar3 = (int *)param_1[0x42];
  param_1[0x42] = uVar2;
  if (piVar3 == (int *)0x0) goto LAB_0c8191aa;
  do {
    (**(code **)(*piVar3 + 4))();
    uVar2 = param_1[0x42];
    if (uVar2 != 0) goto LAB_0c8191aa;
    do {
      FUN_0c124180(_lvx_anim_scale_spring_in,0x5f,0);
LAB_0c8191aa:
      iVar6 = param_1[5];
      piVar3 = param_1 + 4;
      *(int **)(uVar2 + 0x14) = piVar3;
      *(int *)(uVar2 + 0x18) = iVar6;
      *(uint *)param_1[5] = uVar2 + 0x14;
      param_1[5] = uVar2 + 0x14;
      pcVar5 = *(code **)(*(int *)(uVar2 + 0x10) + 0x10);
      piVar8 = param_1 + 3;
      if (pcVar5 != (code *)&UNK_0c89d0e5) {
        (*pcVar5)(uVar2 + 0x10,piVar8);
      }
      iVar6 = param_1[0x42];
      param_1[8] = *(int *)(iVar6 + 0xc);
      param_1[7] = iVar6 + 8;
      **(int **)(iVar6 + 0xc) = (int)(param_1 + 7);
      *(int **)(iVar6 + 0xc) = param_1 + 7;
      if (*(code **)(param_1[6] + 0x10) != (code *)&UNK_0c89d0e5) {
        (**(code **)(param_1[6] + 0x10))(param_1 + 6);
      }
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        uVar2 = param_1[0xe];
      }
      else {
        uVar2 = (uint)(*(byte *)(param_1 + 0xd) >> 1);
      }
      if (uVar2 != 0) {
        piVar10 = (int *)((int *)param_1[5])[1];
        piVar4 = (int *)param_1[5];
        while (piVar1 = piVar10, piVar3 != piVar4) {
          (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,0);
          piVar10 = (int *)piVar1[1];
          piVar4 = piVar1;
        }
        FUN_0c80aa08(auStack_48,*(undefined4 *)(param_1[0x19] + 0x14),param_1[0x41]);
        iVar6 = FUN_0c80b488(auStack_48,param_1,param_1 + 0xd);
        *(char *)(param_1 + 0x1a) = (char)iVar6;
        if (iVar6 == 0) {
          FUN_0c85475c(3,0x2cc9c4e4,0x2cbbd290,0x1a0);
        }
        else {
          piVar4 = (int *)param_1[5];
          piVar10 = (int *)piVar4[1];
          if (piVar3 != piVar4) {
            do {
              (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,1,0);
              bVar11 = piVar3 != piVar10;
              piVar4 = piVar10;
              piVar10 = (int *)piVar10[1];
            } while (bVar11);
            piVar10 = (int *)((int *)param_1[5])[1];
            piVar4 = (int *)param_1[5];
            while (piVar1 = piVar10, piVar3 != piVar4) {
              (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8,2,0);
              piVar10 = (int *)piVar1[1];
              piVar4 = piVar1;
            }
          }
          if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
            iVar6 = param_1[0xb];
          }
          else {
            iVar6 = (int)param_1 + 0x25;
          }
          iVar6 = (**(code **)(*param_1 + 0xc0))(param_1,iVar6);
          if (iVar6 != 0) goto LAB_0c8192d8;
          if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
            iVar6 = param_1[0xb];
          }
          else {
            iVar6 = (int)param_1 + 0x25;
          }
          FUN_0c85475c(3,0x2cc9c508,0x2cbbd290,0x1af,iVar6);
        }
        *(undefined4 *)(param_1[0x18] + 0x20) = 1;
        *(undefined1 *)(param_1[0x18] + 0x24) = 1;
LAB_0c8192d8:
        FUN_0c80aa48(auStack_48);
        return;
      }
LAB_0c819330:
      param_1 = (int *)0x2cc9c4a4;
      FUN_0c85475c(3,0x2cc960e0,0x2cbbd290,0x19b,0x2cc9c4a4,0x2cc9c3e8,0x2cb343d8,0x2cc9c47c);
      FUN_0c124180(0x2cc9c2b4,0x19b,uVar2);
LAB_0c81935a:
      piVar3 = (int *)param_1[0x42];
      param_1[0x42] = uVar2;
    } while (piVar3 == (int *)0x0);
  } while( true );
}


