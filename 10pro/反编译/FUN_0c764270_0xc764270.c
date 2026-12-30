// FUN_0c764270 @ 0xc764270  (thumb)

void FUN_0c764270(uint param_1,undefined4 param_2,uint param_3,short *param_4,code *param_5,
                 code *param_6,code *param_7)

{
  int iVar1;
  short *psVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  
  if ((param_3 << 8) >> 0x18 == 2) {
    if ((param_3 - 0x70 & 0xff) < 10) {
      if (param_7 != (code *)0x0) {
        (*param_7)(param_1,param_2,(param_3 << 0x10) >> 0x18);
      }
    }
    else if (9 < (param_3 & 0xf)) {
      for (puVar4 = *(ushort **)(*piRam2013c3bc + 0x40); puVar4 != (ushort *)0x0;
          puVar4 = *(ushort **)(puVar4 + -2)) {
        if ((*puVar4 == param_1) && (psVar2 = *(short **)(puVar4 + 2), *psVar2 == *param_4)) {
          (*param_5)(param_1,param_2,*param_4,(int)psVar2 + 7,psVar2[1]);
          FUN_0c72af30(*piRam2013c3bc + 0x40,puVar4);
          status_init(*(undefined4 *)(puVar4 + 2));
          status_init(puVar4 + -2);
          break;
        }
      }
      if (param_6 != (code *)0x0) {
        (*param_6)(param_1,param_2,(param_3 << 0x10) >> 0x18,param_4);
      }
    }
  }
  else {
    iVar1 = FUN_0c764174(param_1,param_4);
    if (iVar1 != 0) {
      puVar3 = *(undefined2 **)(iVar1 + 4);
      if (*(char *)(puVar3 + 3) == '\0') {
        (*param_5)(param_1,param_2,*puVar3,(int)puVar3 + 7,puVar3[1]);
        FUN_0c72af30(*piRam2013c3bc + 0x40,iVar1);
        status_init(*(undefined4 *)(iVar1 + 4));
        status_init(iVar1 + -4);
      }
      status_init(0);
      return;
    }
    if ((char)param_4[3] == '\0') {
      (*param_5)(param_1,param_2,*param_4,(int)param_4 + 7,param_4[1]);
      status_init(param_4);
      return;
    }
  }
  status_init(param_4);
  return;
}


