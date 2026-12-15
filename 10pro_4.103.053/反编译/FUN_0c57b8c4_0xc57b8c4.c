// FUN_0c57b8c4 @ 0xc57b8c4  (thumb)

undefined4 FUN_0c57b8c4(int *param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(code **)(*param_1 + 0x3c) == (code *)0xc57a9e5) {
    piVar2 = param_1 + 6;
    piVar3 = param_1 + 0x12;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x3c))(param_1,0x29);
    if (*(code **)(*param_1 + 0x3c) == (code *)0xc57a9e5) {
      if (piVar2 == (int *)0x0) {
LAB_0c57b96e:
        FUN_0ca4ef40(3,0,0x2cc340f0,0x2cc34040);
        return 0;
      }
      piVar3 = param_1 + 0x12;
    }
    else {
      piVar3 = (int *)(**(code **)(*param_1 + 0x3c))(param_1,0x2b);
      if ((piVar2 == (int *)0x0) || (piVar3 == (int *)0x0)) goto LAB_0c57b96e;
    }
  }
  iVar4 = piVar2[10];
  iVar5 = piVar3[10];
  if ((iVar4 != 0) && (iVar5 != 0)) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      *(undefined1 *)((int)param_1 + 0xad) = 3;
    }
    else {
      param_1[0x2a] = *(int *)(iVar4 + 0xc);
      *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(iVar4 + 0x10);
      uVar1 = FUN_0c916d80();
      *(undefined1 *)((int)param_1 + 0xad) = uVar1;
      *(undefined1 *)((int)param_1 + 0xb6) = *(undefined1 *)(iVar4 + 0x12);
      *(undefined1 *)((int)param_1 + 0xb7) = *(undefined1 *)(iVar4 + 0x11);
    }
    if (param_2 != 0) {
      *(undefined2 *)((int)param_1 + 0xae) = *(undefined2 *)(iVar5 + 0xc);
      *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar5 + 0xe);
      *(undefined2 *)((int)param_1 + 0xb2) = *(undefined2 *)(iVar5 + 0x10);
      *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(iVar5 + 0x12);
    }
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc34100,0x2cc34040);
  return 0;
}


