// pos_index @ 0xc38bef8  (thumb)

undefined4 pos_index(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == 0x84) {
    for (piVar3 = (int *)param_1[0xf]; param_1 + 0xe != piVar3; piVar3 = (int *)piVar3[1]) {
      piVar2 = (int *)piVar3[2];
      if ((param_3 != piVar2) && (iVar1 = (**(code **)(*piVar2 + 8))(piVar2), iVar1 == 0x33)) {
        (**(code **)(*piVar2 + 0xe8))(piVar2,0x84,0);
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0xe8))();
  }
  return 0;
}


