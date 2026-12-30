// FUN_0c39db3a @ 0xc39db3a  (thumb)

undefined4 FUN_0c39db3a(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x2f) {
    do {
      if ((int *)param_1[0x94] == (int *)param_1[0x95]) goto LAB_0c39db72;
    } while (param_2 != *(int **)param_1[0x94]);
    (**(code **)(*param_1 + 0x18))
              (param_1,param_2,(int *)param_1[0x95],*(code **)(*param_1 + 0x18),param_4);
    (**(code **)(*param_2 + 0x20))(param_2,param_3);
LAB_0c39db72:
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


