// FUN_0c824e50 @ 0xc824e50  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c824e50(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r8;
  undefined1 auStack_a8 [140];
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0x2cc9f6d4;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9f69c,0x99,0x2cc9f6d4,0x2cc9f6b0,0x2cb343d8,0x2cc96114);
    FUN_0c124180(0x2cc9eed8,0x99,0);
LAB_0c825010:
    FUN_0c85475c(3,0x2cc960e0,0x2cc9f69c,0x9f,0x2cc9f724,0x2cc9f6b0,0x2cb343d8,0x2cc9f714);
    FUN_0c124180(0x2cc9eed8,0x9f,iVar1);
  }
  else {
    unaff_r8 = 0xc895529;
    if (*(code **)(*param_1 + 0x40) == (code *)0xc895529) {
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar1 = param_1[0xf];
      }
      else {
        iVar1 = (int)param_1 + 0x35;
      }
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x40))();
    }
    FUN_0c149408(1,iVar1);
    iVar1 = FUN_0c83f490();
    if (iVar1 == 0) goto LAB_0c825010;
    pcVar4 = *(code **)(*param_1 + 0x94);
    pcVar6 = *(code **)(*param_1 + 8);
    if (pcVar4 == (code *)0xc8d7215) {
      iVar2 = param_1[0x18];
    }
    else {
      iVar2 = (*pcVar4)(param_1);
    }
    (*pcVar6)(param_1,iVar2,0);
    if (*(code **)(*param_1 + 0x6c) == (code *)&UNK_0c898889) {
      iVar2 = param_1[0x1b];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x6c))(param_1);
    }
    FUN_0c86211c(iVar2,*(undefined4 *)(*(int *)(iVar1 + 4) + 8),1);
    pcVar4 = *(code **)(*param_1 + 0x6c);
    if (pcVar4 == (code *)&UNK_0c898889) {
      pcVar4 = *(code **)(*param_1 + 0x40);
      iVar2 = param_1[0x1b];
      uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      if (pcVar4 == (code *)0xc895529) goto LAB_0c824ed0;
LAB_0c824fb2:
      iVar5 = (*pcVar4)(param_1);
    }
    else {
      iVar2 = (*pcVar4)(param_1);
      pcVar4 = *(code **)(*param_1 + 0x40);
      uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
      if (pcVar4 != (code *)0xc895529) goto LAB_0c824fb2;
LAB_0c824ed0:
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar5 = param_1[0xf];
      }
      else {
        iVar5 = (int)param_1 + 0x35;
      }
    }
    FUN_0c8620ac(iVar2,uVar3,iVar5);
    if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
      iVar2 = param_1[0x19];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x28))(param_1);
    }
    unaff_r8 = FUN_0c223994(*(undefined4 *)(iVar2 + 0x18),auStack_a8);
    if (unaff_r8 == 0) {
      FUN_0c21df84(auStack_a8,param_1);
      iVar2 = FUN_0c223b84(auStack_a8,0xc8e42b9,0,0,0,0);
      if (iVar2 == 0) {
        if (*(code **)(*param_1 + 0x28) == (code *)&UNK_0c898879) {
          FUN_0c851b90(param_1[0x19]);
          pcVar4 = *(code **)(*param_1 + 0x6c);
        }
        else {
          (**(code **)(*param_1 + 0x28))(param_1);
          FUN_0c851b90();
          pcVar4 = *(code **)(*param_1 + 0x6c);
        }
        if (pcVar4 == (code *)&UNK_0c898889) {
          iVar2 = param_1[0x1b];
        }
        else {
          iVar2 = (*pcVar4)(param_1);
        }
        FUN_0c86211c(iVar2,0);
        FUN_0c85475c(1,0x2cc9f7f4,0x2cc9f69c,0xdb);
        if (*(code **)(*param_1 + 0x6c) == (code *)&UNK_0c898889) {
          iVar2 = param_1[0x1b];
        }
        else {
          iVar2 = (**(code **)(*param_1 + 0x6c))(param_1);
        }
        FUN_0c861ed0(iVar2);
        iVar2 = *param_1;
        if (*(code **)(iVar2 + 0x68) == (code *)0xc8d71f5) {
          param_1[0x16] = 3;
        }
        else {
          (**(code **)(iVar2 + 0x68))(param_1,3);
          iVar2 = *param_1;
        }
        (**(code **)(iVar2 + 0x20))(param_1);
        iVar2 = FUN_0c83f490();
        FUN_0c824d44(iVar1,param_1,*(undefined4 *)(*(int *)(iVar2 + 4) + 8));
        return;
      }
      goto LAB_0c82505c;
    }
  }
  iVar1 = 0x2cc9f6b0;
  FUN_0c85475c(3,0x2cc960e0,0x2cc9f69c,0xaf,0x2cc9f774,0x2cc9f6b0,0x2cb343d8,0x2cc9f764);
  FUN_0c124180(0x2cc9eed8,0xaf,0);
LAB_0c82505c:
  FUN_0c85475c(3,0x2cc960e0,0x2cc9f69c,0xd2,0x2cc9f7b4,0x2cc9f6b0,0x2cb343d8,0x2cc9f764);
  FUN_0c124180(0x2cc9eed8,0xd2);
  *(char *)(unaff_r8 + 8) = (char)iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


