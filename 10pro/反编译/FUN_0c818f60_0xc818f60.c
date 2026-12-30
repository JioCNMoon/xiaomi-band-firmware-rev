// FUN_0c818f60 @ 0xc818f60  (thumb)

void FUN_0c818f60(int *param_1,int param_2)

{
  int iStack_28;
  int *piStack_24;
  int *piStack_18;
  
  if (param_1 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc9c340,0x2cc9c328,0xb0);
  }
  else if (param_2 == 0x9e) {
    if (*(code **)(*param_1 + 0x74) == (code *)&UNK_0c8d84f1) {
      FUN_0c85475c(1,0x2cc9c1e8,0x2cc9c1d8,0x242,4);
      iStack_28 = 0x2cda7e68;
      piStack_24 = param_1;
      piStack_18 = &iStack_28;
      (**(code **)(*param_1 + 0x50))(param_1,&iStack_28);
      if (piStack_18 == &iStack_28) {
        (**(code **)(iStack_28 + 0x10))();
        return;
      }
      if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
        return;
      }
    }
    else {
      (**(code **)(*param_1 + 0x74))(param_1,4);
    }
  }
  else {
    FUN_0c85475c(3,0x2cc9c38c,0x2cc9c328,0xb9,param_2);
  }
  return;
}


