// FUN_0c7f1c10 @ 0xc7f1c10  (thumb)

void FUN_0c7f1c10(int *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  int unaff_r8;
  undefined4 unaff_r9;
  char *pcStack_5c;
  uint auStack_58 [12];
  undefined2 uStack_28;
  
  piVar4 = (int *)FUN_0c7f833c();
  if (piVar4 == (int *)0x0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cc986fc,0x124,0x2cc9876c,0x2cc98728,0x2cb343d8,0x2cc98714);
    FUN_0c124180(0x2cc987ac,0x124,0);
LAB_0c7f1f36:
    piVar4 = (int *)0x2cc98800;
    FUN_0c85475c(3,0x2cc960e0,0x2cc986fc,0x126,0x2cc98800,0x2cc98728,0x2cb343d8,0x2cc987e8);
    FUN_0c124180(0x2cc987ac,0x126,unaff_r8);
  }
  else {
    unaff_r8 = FUN_0c7f834c(param_1);
    if (unaff_r8 == 0) goto LAB_0c7f1f36;
    if (*(code **)(*piVar4 + 0x48) == (code *)&UNK_0c8a138d) {
      piVar4 = (int *)piVar4[0x4f];
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x48))(piVar4);
    }
    if (piVar4 != (int *)0x0) {
      if (*(code **)(*piVar4 + 0x28) == (code *)&UNK_0c898879) {
        iVar5 = piVar4[0x19];
      }
      else {
        iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4);
      }
      unaff_r9 = *(undefined4 *)(iVar5 + 0x14);
      FUN_0c85475c(1,0x2cc98880,0x2cc986fc,0x12f,(char)param_1[0xc],param_1[1]);
      piVar4 = param_1;
      do {
        if (((char)piVar4[0xc] == '\x05') || ((char)piVar4[0xc] == '\x06')) goto LAB_0c7f1cd8;
        if ((*(code **)(*piVar4 + 8) != (code *)&UNK_0c8af44d) &&
           (iVar5 = (**(code **)(*piVar4 + 8))(piVar4), iVar5 != 0)) {
          pcVar10 = *(code **)(*piVar4 + 8);
joined_r0x0c7f1dc2:
          if ((pcVar10 != (code *)&UNK_0c8af44d) && (iVar5 = (*pcVar10)(piVar4), iVar5 != 0))
          goto LAB_0c7f1d5c;
          piVar7 = (int *)piVar4[0x19];
          piVar6 = (int *)piVar4[0x1a];
          if (piVar6 != (int *)0x0) {
            piVar9 = piVar6 + 1;
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + 1;
            if (piVar7 != (int *)0x0) {
              iVar5 = *piVar9;
              *piVar9 = iVar5 + -1;
              if (iVar5 == 0) goto LAB_0c7f1f8a;
              goto LAB_0c7f1d16;
            }
            iVar5 = *piVar9;
            *piVar9 = iVar5 + -1;
            if (iVar5 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              FUN_0c15ca60(piVar6);
            }
            goto LAB_0c7f1d5c;
          }
          if (piVar7 != (int *)0x0) goto LAB_0c7f1dd2;
          goto LAB_0c7f1d5c;
        }
        iVar5 = piVar4[0x19];
        piVar6 = (int *)piVar4[0x1a];
        if (piVar6 == (int *)0x0) {
          if (iVar5 != 0) goto LAB_0c7f1cd8;
        }
        else {
          piVar7 = piVar6 + 1;
          do {
            ExclusiveAccess(piVar7);
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = *piVar7 + 1;
          if (iVar5 != 0) {
            iVar5 = *piVar7;
            *piVar7 = iVar5 + -1;
            if (iVar5 == 0) {
              (**(code **)(*piVar6 + 8))();
              FUN_0c15ca60(piVar6);
            }
LAB_0c7f1cd8:
            pcVar10 = *(code **)(*piVar4 + 8);
            goto joined_r0x0c7f1dc2;
          }
          iVar5 = *piVar7;
          *piVar7 = iVar5 + -1;
          if (iVar5 == 0) {
            (**(code **)(*piVar6 + 8))();
            FUN_0c15ca60(piVar6);
          }
        }
        piVar4 = (int *)FUN_0c7f893c(piVar4);
      } while (piVar4 != (int *)0x0);
      iVar5 = param_1[0xb];
      goto joined_r0x0c7f1d60;
    }
  }
  param_1 = (int *)0x2cc98840;
  piVar6 = (int *)0x12a;
  FUN_0c85475c(3,0x2cc960e0,0x2cc986fc,0x12a,0x2cc98840,0x2cc98728,0x2cb343d8,0x2cc96114);
  FUN_0c124180(0x2cc987ac,0x12a,piVar4);
LAB_0c7f1f8a:
  (**(code **)(*piVar6 + 8))(piVar6);
  FUN_0c15ca60(piVar6);
LAB_0c7f1d16:
  piVar7 = (int *)piVar4[0x19];
  piVar6 = (int *)piVar4[0x1a];
  if (piVar6 == (int *)0x0) {
LAB_0c7f1dd2:
    (**(code **)(*piVar7 + 0x18))(piVar7,piVar4,param_2);
  }
  else {
    piVar9 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = *piVar9 + 1;
    (**(code **)(*piVar7 + 0x18))(piVar7,piVar4,param_2);
    iVar5 = *piVar9;
    *piVar9 = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      FUN_0c15ca60(piVar6);
    }
  }
LAB_0c7f1d5c:
  iVar5 = param_1[0xb];
joined_r0x0c7f1d60:
  if ((iVar5 << 0x1e < 0) && (*param_2 == 1 && param_2[1] == 0)) {
    piVar4 = (int *)param_1[10];
    iVar5 = (**(code **)(*piVar4 + 0x40))(piVar4);
    if (iVar5 == 0) {
      FUN_0c85475c(3,0x2cc988cc,0x2cc988bc,0xbe,0x2cc988bc);
    }
    else {
      pcStack_5c = (char *)0x0;
      iVar5 = (**(code **)(*piVar4 + 0x88))(piVar4,0x2cb3cda4,&pcStack_5c);
      pcVar3 = pcStack_5c;
      if ((((iVar5 == 0) && (pcStack_5c != (char *)0x0)) && (cVar1 = *pcStack_5c, cVar1 != '\0')) &&
         (((uVar8 = func_0x0c4c85b0(pcStack_5c), uVar8 < 5 || (cVar1 != 'h')) ||
          ((pcVar3[1] != 't' || ((pcVar3[2] != 't' || (pcVar3[3] != 'p')))))))) {
        piVar4 = (int *)FUN_0c851a40(unaff_r9);
        auStack_58[1] = 0;
        auStack_58[2] = 0;
        auStack_58[4] = 0;
        auStack_58[5] = 0;
        auStack_58[7] = 0;
        auStack_58[8] = 0;
        auStack_58[10] = 0;
        auStack_58[0xb] = 0;
        auStack_58[0] = 0;
        auStack_58[3] = 0;
        auStack_58[6] = 0;
        auStack_58[9] = 0;
        uStack_28 = 0;
        if (*(code **)(*piVar4 + 0x40) == (code *)&UNK_0c895529) {
          if ((int)((uint)*(byte *)(piVar4 + 0xd) << 0x1f) < 0) {
            iVar5 = piVar4[0xf];
          }
          else {
            iVar5 = (int)piVar4 + 0x35;
          }
        }
        else {
          iVar5 = (**(code **)(*piVar4 + 0x40))();
        }
        FUN_0c15d974(auStack_58,iVar5);
        iVar5 = FUN_0c82ca30(auStack_58,pcStack_5c);
        if (iVar5 == 0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 0x3c))(piVar4);
          (**(code **)(*piVar4 + 8))(piVar4,auStack_58);
        }
        if ((int)(auStack_58[9] << 0x1f) < 0) {
          FUN_0c688864(auStack_58[0xb],auStack_58[9] & 0xfffffffe);
        }
        if ((int)(auStack_58[6] << 0x1f) < 0) {
          FUN_0c688864(auStack_58[8],auStack_58[6] & 0xfffffffe);
        }
        if ((int)(auStack_58[3] << 0x1f) < 0) {
          FUN_0c688864(auStack_58[5],auStack_58[3] & 0xfffffffe);
        }
        if ((int)(auStack_58[0] << 0x1f) < 0) {
          FUN_0c688864(auStack_58[2],auStack_58[0] & 0xfffffffe);
        }
      }
    }
  }
  return;
}


