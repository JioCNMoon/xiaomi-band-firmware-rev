// FUN_0c5c6cec @ 0xc5c6cec  (thumb)

void FUN_0c5c6cec(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int aiStack_20 [3];
  
  cVar1 = *(char *)(param_2 + 10);
  switch(cVar1) {
  case '\x02':
  case '\t':
    FUN_0c5c59f8(param_1,param_1 + 0x7c,param_1 + 0xb0);
    uVar3 = FUN_0c5c5c18(param_1 + 0x7c);
    *(undefined1 *)(param_1 + 0x48) = uVar3;
    if (*(int *)(param_1 + 0x88) != 0) {
      iVar4 = FUN_0c561718(*(undefined2 *)(*(int *)(param_1 + 0x88) + 4));
      if (iVar4 == 0) {
        FUN_0c54f124(param_1,0x2cdbc224,0,0);
      }
      else {
        FUN_0c54f124(param_1,0x2cdbc25c,0);
        FUN_0c54f124(param_1,0x2cdbc224,0);
      }
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0c54f3e8(param_1);
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    if (*(int *)(param_1 + 0x88) == 0) goto LAB_0c5c6bda;
    FUN_0c5c5cc0(*(int *)(param_1 + 0x88),2);
    piVar5 = *(int **)(param_1 + 0x88);
    if (piVar5 == (int *)0x0) goto LAB_0c5c6bda;
    if (*piVar5 == 0) {
LAB_0c5c6c10:
      FUN_0c9c1eac(piVar5,8);
    }
    else {
      FUN_0cafb794();
      *piVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc3a804,0x2cc3a758);
      piVar5 = *(int **)(param_1 + 0x88);
      if (piVar5 != (int *)0x0) goto LAB_0c5c6c10;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
LAB_0c5c6bda:
    iVar4 = FUN_0c5c6778(param_1);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      aiStack_20[0] = 1;
      FUN_0c54f0a8(param_1,0x2cdbc224,0,0);
    }
    *(undefined1 *)(iRam2010419c + 0xc) = 1;
    return;
  case '\x03':
    break;
  default:
    goto LAB_0c5c6da4;
  case '\x05':
  case '\x06':
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_0c5c5cc0();
    }
    if (cVar1 == '\x05') {
      if (*(int *)(param_1 + 0x8c) != 0) {
        FUN_0c5613e4();
      }
      iVar4 = FUN_0c5c6778(param_1);
      if (iVar4 != 0) {
        return;
      }
      aiStack_20[0] = 1;
      FUN_0c54f0a8(param_1,0x2cdbc224,0,0);
      return;
    }
    if (cVar1 != '\x06') {
      return;
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0c561320();
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_0c54f3e8(param_1);
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
    piVar5 = *(int **)(param_1 + 0xa8);
    if (piVar5 == (int *)0x0) goto code_r0x0c54f0fc;
    if (*piVar5 == 0) {
LAB_0c5c6cd6:
      FUN_0c9c1eac(piVar5,4);
    }
    else {
      FUN_0caf4680();
      *piVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
      piVar5 = *(int **)(param_1 + 0xa8);
      if (piVar5 != (int *)0x0) goto LAB_0c5c6cd6;
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
code_r0x0c54f0fc:
    aiStack_20[0] = 0x2cdbc224;
    aiStack_20[1] = 1;
    (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,aiStack_20,0,0);
    return;
  }
  uVar2 = *(undefined2 *)(param_2 + 8);
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == 0) {
LAB_0c5c6de2:
      FUN_0c9c1eac(piVar5,4);
    }
    else {
      FUN_0caf4680();
      *piVar5 = 0;
      FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
      piVar5 = *(int **)(param_1 + 0xa8);
      if (piVar5 != (int *)0x0) goto LAB_0c5c6de2;
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  FUN_0c54f0fc(param_1,0x2cdbc224,0,1);
  FUN_0c5c61dc(param_1,uVar2);
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    aiStack_20[0] = FUN_0c561718(*(undefined2 *)(*(int *)(param_1 + 0x88) + 4));
    if (aiStack_20[0] == 0) {
      FUN_0c54f0a8(param_1,0x2cdbc224,0);
    }
    else {
      aiStack_20[0] = 0;
      FUN_0c54f0a8(param_1,0x2cdbc25c,0,0);
      aiStack_20[0] = 0;
      FUN_0c54f0a8(param_1,0x2cdbc224,0,0);
    }
  }
LAB_0c5c6da4:
  return;
}


