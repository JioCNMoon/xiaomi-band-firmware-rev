// FUN_0c7de970 @ 0xc7de970  (thumb)

void FUN_0c7de970(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r6;
  undefined1 unaff_r8;
  
  if (param_2 == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    unaff_r6 = param_1 + 0xc;
    if (iVar2 != unaff_r6) {
      unaff_r8 = 1;
      goto LAB_0c7de9c4;
    }
  }
  else {
    piVar1 = (int *)param_2[4];
    if ((piVar1 != (int *)0x0) && ((char)param_2[1] == '\0')) {
      *(undefined1 *)(param_2 + 1) = 1;
      (**(code **)(*piVar1 + 0x38))(piVar1,0);
      if (param_2[0xc] == 0) {
LAB_0c7dea26:
        param_1 = 0x2cc967d8;
        iVar2 = 0x2cc967f0;
        pcVar4 = (code *)0x42;
        FUN_0c85475c(3,0x2cc960e0,0x2cc967bc,0x42,0x2cc967f0,0x2cc967d8,0x2cb343d8,0x2cc967c4);
        piVar1 = (int *)FUN_0c124180(0x2cc9683c,0x42,0);
        do {
          (*pcVar4)(piVar1);
          while( true ) {
            do {
              do {
                iVar2 = *(int *)(iVar2 + 4);
                if (iVar2 == unaff_r6) goto LAB_0c7de9a0;
LAB_0c7de9c4:
                *(undefined1 *)(*(int *)(iVar2 + 8) + 4) = unaff_r8;
                piVar1 = *(int **)(*(int *)(iVar2 + 8) + 0x10);
              } while (piVar1 == (int *)0x0);
              (**(code **)(*piVar1 + 0x38))(piVar1,0);
              piVar1 = *(int **)(iVar2 + 8);
              if (piVar1[0xc] == 0) goto LAB_0c7dea26;
              iVar3 = piVar1[0xc] + -1;
              piVar1[0xc] = iVar3;
            } while (0 < iVar3);
            pcVar4 = *(code **)(*piVar1 + 4);
            if (pcVar4 != (code *)&UNK_0c89e001) break;
            FUN_0c7ddde4();
            FUN_0c688864(piVar1,0x34);
          }
        } while( true );
      }
      iVar2 = param_2[0xc] + -1;
      param_2[0xc] = iVar2;
      if (iVar2 < 1) {
        if (*(code **)(*param_2 + 4) == (code *)&UNK_0c89e001) {
          FUN_0c7ddde4();
          FUN_0c688864(param_2,0x34);
        }
        else {
          (**(code **)(*param_2 + 4))(param_2);
        }
      }
    }
  }
LAB_0c7de9a0:
  FUN_0c7de8b0(param_1);
  return;
}


