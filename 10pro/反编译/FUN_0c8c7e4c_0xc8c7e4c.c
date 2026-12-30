// FUN_0c8c7e4c @ 0xc8c7e4c  (thumb)

undefined4 FUN_0c8c7e4c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_2 == 0x84) {
    for (piVar2 = (int *)param_1[0xf]; piVar2 != param_1 + 0xe; piVar2 = (int *)piVar2[1]) {
      piVar3 = (int *)piVar2[2];
      if ((((param_3 != piVar3) && (*(code **)(*piVar3 + 8) != (code *)&UNK_0c984195)) &&
          (iVar1 = (**(code **)(*piVar3 + 8))(piVar3), iVar1 == 0x35)) &&
         (*(code **)(*piVar3 + 0xfc) != (code *)&UNK_0c984551)) {
        (**(code **)(*piVar3 + 0xfc))(piVar3,0x84,0);
      }
    }
  }
  else if (*(code **)(*param_1 + 0xfc) != (code *)&UNK_0c984551) {
    (**(code **)(*param_1 + 0xfc))();
    return 0;
  }
  return 0;
}


