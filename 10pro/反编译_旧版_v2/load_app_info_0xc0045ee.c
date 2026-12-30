// load_app_info @ 0xc0045ee  (FUN_0c3a2658)

void load_app_info(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = *(int *)(param_1 * 4 + 0x2009d8f0);
    do {
      puVar3 = (undefined4 *)(iVar2 + param_2);
      if (param_2 == 8) {
        param_2 = 0xc;
        puVar3 = (undefined4 *)(iVar2 + 0xc);
      }
      puVar1 = (undefined4 *)(param_1 * 900 + 0x200b093c + param_2);
      param_2 = param_2 + 4;
      *puVar3 = *puVar1;
    } while (param_2 != 900);
  }
  return;
}


