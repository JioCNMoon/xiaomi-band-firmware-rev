// FUN_0c14ca24 @ 0xc14ca24  (thumb)

void FUN_0c14ca24(int param_1)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  FUN_0c14c9a4();
  puVar6 = &UNK_0c1cac43;
  iVar4 = *(int *)(param_1 + 0x54);
  iVar5 = param_1 + 0x50;
  do {
    if (iVar4 == iVar5) {
      puVar6 = &UNK_0c1caa93;
      for (iVar5 = *(int *)(param_1 + 100); iVar5 != param_1 + 0x60; iVar5 = *(int *)(iVar5 + 4)) {
        FUN_0c14c71c(param_1,iVar5 + -8,&UNK_0c1caa93);
      }
      iVar4 = param_1 + 0x58;
      *(undefined1 *)(param_1 + 0x68) = 2;
      while (iVar5 = *(int *)(param_1 + 100), iVar5 != param_1 + 0x60) {
        if ((*(byte *)(iVar5 + -4) & 0xf) < 2) {
          FUN_0c14c57c(param_1,iVar5 + -8);
        }
        else {
          piVar1 = (int *)FUN_0c14ac2e();
          iVar5 = *(int *)(param_1 + 0x58);
          *(int **)(iVar5 + 4) = piVar1;
          *piVar1 = iVar5;
          piVar1[1] = iVar4;
          *(int **)(param_1 + 0x58) = piVar1;
        }
      }
      *(undefined1 *)(param_1 + 0x68) = 0;
      iVar2 = *(int *)(param_1 + 0x5c);
      iVar5 = *(int *)(*(int *)(param_1 + 0x5c) + 4);
      while( true ) {
        if (iVar4 == iVar2) {
          *(int *)(param_1 + 0x58) = iVar4;
          *(int *)(param_1 + 0x5c) = iVar4;
          return;
        }
        if ((*(byte *)(iVar2 + -4) & 0xe) != 0) break;
        FUN_0c14ad54(param_1,iVar2 + -8);
        iVar2 = iVar5;
        iVar5 = *(int *)(iVar5 + 4);
      }
      uVar3 = 0x17fc;
LAB_0c14ca86:
      FUN_0c064b8a(0x2c65dea0,uVar3,0);
      iVar2 = extraout_r1;
    }
    else {
      iVar2 = iVar4 + -8;
      if (*(int *)(iVar4 + -8) < 1) {
        uVar3 = 0x17c7;
        goto LAB_0c14ca86;
      }
    }
    *(byte *)(iVar4 + -4) = *(byte *)(iVar4 + -4) & 0xf;
    FUN_0c14c71c(param_1,iVar2,puVar6);
    iVar4 = *(int *)(iVar4 + 4);
  } while( true );
}


