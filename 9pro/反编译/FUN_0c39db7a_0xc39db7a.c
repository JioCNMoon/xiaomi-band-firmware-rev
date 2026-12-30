// FUN_0c39db7a @ 0xc39db7a  (thumb)

undefined4 FUN_0c39db7a(int *param_1)

{
  int *piVar1;
  
  while( true ) {
    if ((undefined4 *)param_1[0x94] == (undefined4 *)param_1[0x95]) break;
    piVar1 = *(int **)param_1[0x94];
    (**(code **)(*param_1 + 0x18))(param_1,piVar1);
    (**(code **)(*piVar1 + 0x20))(piVar1,1);
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
  }
  (**(code **)(*param_1 + 0x44))(param_1);
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


