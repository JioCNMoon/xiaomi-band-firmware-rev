// FUN_0ca78914 @ 0xca78914  (thumb)

int FUN_0ca78914(undefined4 param_1,int param_2,uint param_3,uint *param_4,uint *param_5,
                uint *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  if ((param_3 & 7) != 0) {
    return -0x32;
  }
  if (param_2 == 1) {
    uVar1 = param_3;
    if (param_3 != 0) {
      do {
        puVar4 = (uint *)((int)param_5 + (param_3 - uVar1));
        puVar5 = (uint *)((int)param_6 + (param_3 - uVar1));
        *puVar5 = *puVar4 ^ *param_4;
        puVar5[1] = puVar4[1] ^ param_4[1];
        iVar2 = FUN_0ca7a170(param_1,puVar5,puVar5);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar3 = puVar5[1];
        uVar1 = uVar1 - 8;
        *param_4 = *puVar5;
        param_4[1] = uVar3;
      } while (uVar1 != 0);
    }
  }
  else if (param_3 != 0) {
    puVar4 = param_6;
    do {
      uVar1 = *param_5;
      uVar3 = param_5[1];
      iVar2 = FUN_0ca7a170(param_1,param_5,puVar4,&stack0xffffffe0);
      param_5 = param_5 + 2;
      if (iVar2 != 0) {
        return iVar2;
      }
      *puVar4 = *puVar4 ^ *param_4;
      puVar5 = puVar4 + 2;
      puVar4[1] = puVar4[1] ^ param_4[1];
      *param_4 = uVar1;
      param_4[1] = uVar3;
      puVar4 = puVar5;
    } while (puVar5 != (uint *)((int)param_6 + param_3));
  }
  return 0;
}


