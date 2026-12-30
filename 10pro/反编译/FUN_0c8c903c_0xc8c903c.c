// FUN_0c8c903c @ 0xc8c903c  (thumb)

undefined4 FUN_0c8c903c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x18);
    if (pcVar2 == (code *)&UNK_0c988fe5) {
      FUN_0c8c8e78();
    }
    else {
      (*pcVar2)(piVar1,param_1,&UNK_0c988fe5,pcVar2,param_4);
    }
    param_1[0xd] = 0;
  }
  (**(code **)(*param_1 + 0x138))(param_1);
  return 0;
}


