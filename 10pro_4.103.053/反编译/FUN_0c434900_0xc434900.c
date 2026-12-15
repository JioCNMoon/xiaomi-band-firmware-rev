// FUN_0c434900 @ 0xc434900  (thumb)

undefined4 FUN_0c434900(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == 0x84) {
    for (piVar2 = (int *)param_1[8]; piVar2 != param_1 + 7; piVar2 = (int *)piVar2[1]) {
      piVar3 = (int *)piVar2[2];
      if ((((param_3 != piVar3) && (*(code **)(*piVar3 + 8) != (code *)0xc43114d)) &&
          (iVar1 = (**(code **)(*piVar3 + 8))(piVar3), iVar1 == 0x37)) &&
         (*(code **)(*piVar3 + 0x104) != (code *)0xc4313c5)) {
        (**(code **)(*piVar3 + 0x104))(piVar3,0x84,0);
      }
    }
  }
  else if (*(code **)(*param_1 + 0x104) != (code *)0xc4313c5) {
    (**(code **)(*param_1 + 0x104))();
    return 0;
  }
  return 0;
}


