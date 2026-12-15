// FUN_0c5b5c54 @ 0xc5b5c54  (thumb)

char FUN_0c5b5c54(char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (*param_1 != '\0') {
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc383c0,0x2cc38010);
    }
    else {
      cVar1 = param_1[1];
      if (cVar1 != '\0') {
        if ((*(int *)(param_1 + 4) == -1) || (*(int *)(param_1 + 4) <= param_2)) {
          if (*(int *)(param_1 + 8) == -1) {
            return '\0';
          }
          if (param_2 <= *(int *)(param_1 + 8)) {
            return '\0';
          }
          uVar4 = 2;
        }
        else {
          uVar4 = 1;
        }
        piVar2 = (int *)FUN_0c5a2048();
        if (((*piVar2 == 2) && (uVar3 = *(uint *)(param_1 + 0xc), uVar3 == 0)) &&
           ((*(int *)(param_1 + 0x20) == 0 ||
            (uStack_28 = uVar3, uStack_24 = uVar3, uStack_20 = uVar3, uStack_1c = uVar3,
            FUN_0ca61a5c(2,&uStack_28),
            uStack_24 != 0 || uStack_24 < (*(uint *)(param_1 + 0x20) <= uStack_28))))) {
          if (*(int *)(param_1 + 0x24) != 0) {
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            FUN_0ca61a5c(2,&uStack_28);
            if (uStack_24 == 0 && (*(uint *)(param_1 + 0x24) <= uStack_28) <= uStack_24) {
              return '\0';
            }
          }
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0x12] = '\0';
          param_1[0x13] = '\0';
          param_1[0x14] = '\0';
          param_1[0x15] = '\0';
          param_1[0x16] = '\0';
          param_1[0x17] = '\0';
          param_1[0x18] = '\0';
          param_1[0x19] = '\0';
          param_1[0x1a] = '\0';
          param_1[0x1b] = '\0';
          FUN_0c5b461c(*(undefined4 *)(param_1 + 0x34),0x2cd80e48,4);
          if (*(int *)(param_1 + 0x1c) == 0) {
            FUN_0ca4ef40(3,0,0x2cc3830c,0x2cc38010);
          }
          else {
            FUN_0c561320();
          }
          *(undefined4 *)(param_1 + 0xc) = uVar4;
          FUN_0c5b5944(param_1,uVar4,0,param_2);
          return cVar1;
        }
      }
    }
  }
  return '\0';
}


