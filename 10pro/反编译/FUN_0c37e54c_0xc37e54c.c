// FUN_0c37e54c @ 0xc37e54c  (thumb)

undefined4 FUN_0c37e54c(int *param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43ddb1) {
    piVar2 = param_1 + 6;
    piVar3 = param_1 + 0x12;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x38))(param_1,0x29);
    if (*(code **)(*param_1 + 0x38) == (code *)&UNK_0c43ddb1) {
      if (piVar2 == (int *)0x0) {
LAB_0c37e5fc:
        FUN_0c130d20(3,0x2cb745bc,0x2cb7450c);
        return 0;
      }
      piVar3 = param_1 + 0x12;
    }
    else {
      piVar3 = (int *)(**(code **)(*param_1 + 0x38))(param_1,0x2b);
      if ((piVar2 == (int *)0x0) || (piVar3 == (int *)0x0)) goto LAB_0c37e5fc;
    }
  }
  iVar4 = piVar2[10];
  iVar5 = piVar3[10];
  if ((iVar4 != 0) && (iVar5 != 0)) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      FUN_0c130d20(7,0x2cb745dc,0x2cb7450c);
      param_1[0x2a] = 0;
      *(undefined2 *)(param_1 + 0x2b) = 0x300;
    }
    else {
      param_1[0x2a] = *(int *)(iVar4 + 0xc);
      *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(iVar4 + 0x10);
      uVar1 = FUN_0c5fbab8();
      *(undefined1 *)((int)param_1 + 0xad) = uVar1;
      FUN_0c130d20(7,0x2cb745fc,0x2cb7450c,(char)param_1[0x2b]);
    }
    if (param_2 != 0) {
      *(undefined2 *)((int)param_1 + 0xae) = *(undefined2 *)(iVar5 + 0xc);
      *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar5 + 0xe);
      *(undefined2 *)((int)param_1 + 0xb2) = *(undefined2 *)(iVar5 + 0x10);
      *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(iVar5 + 0x12);
    }
    return 1;
  }
  FUN_0c130d20(3,0x2cb745cc,0x2cb7450c);
  return 0;
}


