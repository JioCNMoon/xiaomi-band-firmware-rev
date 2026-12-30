// FUN_0c18fe88 @ 0xc18fe88  (thumb)

int FUN_0c18fe88(int param_1,int param_2,uint param_3,uint *param_4,char *param_5,uint param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  if (1 < param_3) {
    return -0x4f80;
  }
  puVar5 = param_4;
  uVar2 = FUN_0c184a90(param_1 + 4);
  if (*(int *)(param_1 + 0x30) == 0) {
    return -0x4e80;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    *param_4 = uVar2;
    if (param_6 < uVar2) {
      return -0x4f00;
    }
    iVar3 = FUN_0c184bd4(param_2,param_5,uVar2,param_6,puVar5);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0c184e54(param_2 + 0x18,0);
  if (iVar3 == 0) {
    if (param_6 != 0) {
      *param_5 = '\0';
      *param_4 = 1;
      return 0;
    }
  }
  else if (param_3 == 0) {
    uVar4 = uVar2 * 2 + 1;
    *param_4 = uVar4;
    if (uVar4 <= param_6) {
      *param_5 = '\x04';
      iVar3 = FUN_0c184be8(param_2,param_5 + 1,uVar2);
      if (iVar3 == 0) {
        iVar3 = FUN_0c184be8(param_2 + 0xc,param_5 + uVar2 + 1,uVar2);
        return iVar3;
      }
      return iVar3;
    }
  }
  else {
    *param_4 = uVar2 + 1;
    if (uVar2 + 1 <= param_6) {
      cVar1 = FUN_0c184964(param_2 + 0xc,0);
      *param_5 = cVar1 + '\x02';
      iVar3 = FUN_0c184be8(param_2,param_5 + 1,uVar2);
      return iVar3;
    }
  }
  return -0x4f00;
}


