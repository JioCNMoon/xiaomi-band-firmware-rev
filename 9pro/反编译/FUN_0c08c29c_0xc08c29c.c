// FUN_0c08c29c @ 0xc08c29c  (thumb)

uint * FUN_0c08c29c(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  int iStack_34;
  int iStack_30;
  code *pcStack_2c;
  
  if (param_1[9] != 0) {
    for (puVar2 = *(uint **)(param_1[6] + (param_1[10] - 1U & param_4) * 4); puVar2 != (uint *)0x0;
        puVar2 = (uint *)puVar2[0x14]) {
      if ((*puVar2 == param_4) && (puVar2[1] == param_3)) {
        if (puVar2[0xf] == 0) {
          iStack_34 = param_2;
          iStack_30 = param_2 + param_3;
          pcStack_2c = *(code **)(*param_1 + 0x4c);
          iVar1 = FUN_0c08c190(puVar2,&UNK_0c109601,&iStack_34,0);
        }
        else {
          iVar1 = (**(code **)(*param_1 + 0x4c))(param_2,puVar2[0xe],param_3);
        }
        if (iVar1 == 0) {
          return puVar2;
        }
      }
    }
  }
  return (uint *)0x0;
}


