// sport_notify @ 0xc08cf98  (thumb)

int sport_notify(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1e8) == 0) {
    iVar1 = 0;
  }
  else {
    for (iVar1 = *(int *)(*(int *)(param_1 + 0x1e0) + (*(int *)(param_1 + 0x1e4) - 1U & param_3) * 4
                         );
        (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_4 || *(uint *)(iVar1 + 8) != param_3));
        iVar1 = *(int *)(iVar1 + 0x2c)) {
    }
  }
  return iVar1;
}


