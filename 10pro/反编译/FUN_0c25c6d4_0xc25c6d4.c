// FUN_0c25c6d4 @ 0xc25c6d4  (thumb)

undefined4 FUN_0c25c6d4(int param_1,int param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  
  if ((((param_2 << 0x1f < 0) &&
       ((*(uint *)(*(int *)(*(int *)(param_1 + 0x18) + 0x1c4) + 0x44) & 0xc) != 0)) &&
      (*(char *)(*(int *)(param_1 + 0x18) + 0x2ac) == 'A')) &&
     ((param_3 != (char *)0x0 && (param_4 != 0)))) {
    if ((int)((uint)*(byte *)(param_1 + 0xbe4) << 0x1f) < 0) {
      if (*param_3 == '\n') {
        param_4 = param_4 + -1;
        func_0x0c4c7d80(param_3,param_3 + 1,param_4);
        uVar5 = *(uint *)(param_1 + 0xbe8);
        *(uint *)(param_1 + 0xbe8) = uVar5 + 1;
        *(uint *)(param_1 + 0xbec) = *(int *)(param_1 + 0xbec) + (uint)(0xfffffffe < uVar5);
      }
      *(byte *)(param_1 + 0xbe4) = *(byte *)(param_1 + 0xbe4) & 0xfe;
    }
    pcVar2 = (char *)func_0x0c4c8538(param_3,0xd,param_4);
    if (pcVar2 != (char *)0x0) {
      pcVar3 = pcVar2;
      for (; pcVar2 < param_3 + param_4 + -1; pcVar2 = pcVar2 + 1) {
        if ((*pcVar2 == '\r') && (pcVar2[1] == '\n')) {
          *pcVar3 = '\n';
          uVar5 = *(uint *)(param_1 + 0xbe8);
          *(uint *)(param_1 + 0xbe8) = uVar5 + 1;
          pcVar2 = pcVar2 + 1;
          *(uint *)(param_1 + 0xbec) = *(int *)(param_1 + 0xbec) + (uint)(0xfffffffe < uVar5);
        }
        else {
          cVar4 = *pcVar2;
          if (cVar4 == '\r') {
            cVar4 = '\n';
          }
          *pcVar3 = cVar4;
        }
        pcVar3 = pcVar3 + 1;
      }
      pcVar6 = param_3 + param_4;
      if (pcVar2 < pcVar6) {
        if (*pcVar2 == '\r') {
          *pcVar3 = '\n';
          *(byte *)(param_1 + 0xbe4) = *(byte *)(param_1 + 0xbe4) | 1;
        }
        else {
          *pcVar3 = *pcVar2;
        }
        pcVar3 = pcVar3 + 1;
      }
      pcVar2 = pcVar6;
      if (pcVar3 < pcVar6) {
        pcVar2 = (char *)0x0;
      }
      param_4 = (int)pcVar3 - (int)param_3;
      if (pcVar3 < pcVar6) {
        *pcVar3 = (char)pcVar2;
      }
    }
  }
  if (param_2 == 1) {
    if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1c) < 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0xfc) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x65f) << 0x1c))) {
      uVar1 = FUN_0c23c4f4(param_1,*(int *)(param_1 + 0xfc),param_3,param_4);
      return uVar1;
    }
  }
  uVar1 = FUN_0c25c430(param_1,param_2,0,param_3,param_4);
  return uVar1;
}


