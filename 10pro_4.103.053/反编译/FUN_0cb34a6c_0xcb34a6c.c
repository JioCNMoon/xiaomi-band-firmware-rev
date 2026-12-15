// FUN_0cb34a6c @ 0xcb34a6c  (thumb)

void FUN_0cb34a6c(int *param_1)

{
  int iVar1;
  int aiStack_20 [4];
  
  if (param_1 == (int *)0x0) {
    (*pcRam2014bb7c)(0,4,0x2cd1a59c,0x2cd1a630);
  }
  else if (param_1[4] == 1) {
    (*pcRam2014bb7c)(0,4,0x2cd1a59c,0x2cd1a650);
  }
  else {
    (*pcRam2014bbf0)(0,aiStack_20 + 2);
    iVar1 = aiStack_20[2] - param_1[5];
    (*pcRam2014bb7c)(param_1,2,0x2cd1a59c,0x2cd1a668,param_1[5],aiStack_20[2],iVar1);
    if (iVar1 < 0x2711) {
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])
                  (*(undefined4 *)(*param_1 + 0x1c),0,param_1[1],param_1[1] >> 0x1f,0xfffffc17,0,0,0
                   ,param_1);
      }
      if (*(int *)(*param_1 + 0xc) != 0) {
        FUN_0cb343ec();
      }
    }
    else {
      aiStack_20[0] = 0;
      aiStack_20[1] = 0;
      (*pcRam2014bbf0)(0,aiStack_20);
      aiStack_20[0] = aiStack_20[0] + param_1[6];
      param_1[5] = aiStack_20[2];
      (*pcRam2014bb7c)(param_1,2,0x2cd1a59c,0x2cd1a694,param_1[6]);
      FUN_0cb346f0(param_1[3],aiStack_20);
    }
  }
  return;
}


