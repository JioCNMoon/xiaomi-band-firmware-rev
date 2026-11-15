// attributionStringToKid @ 0xc36da46  (thumb)

int attributionStringToKid(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    func_0x0c094f54(*(int *)(param_1 + 4) + 200);
    iVar1 = *(int *)(param_1 + 4);
    piVar3 = *(int **)(iVar1 + 0x104);
    do {
      if (*(int **)(iVar1 + 0x108) == piVar3) {
        param_2 = 0;
        goto LAB_0c36da66;
      }
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
    } while (param_2 != iVar2);
    param_2 = 1;
LAB_0c36da66:
    func_0x0c094f70(iVar1 + 200);
  }
  return param_2;
}


