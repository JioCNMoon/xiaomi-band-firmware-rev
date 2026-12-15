// FUN_0c0c926c @ 0xc0c926c  (thumb)

char FUN_0c0c926c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x998);
  iVar3 = *(int *)(param_1 + 0x99c);
  if (uVar2 == 0 && iVar3 == 0) {
    cVar1 = '\0';
  }
  else if ((*(char *)(param_1 + 0xc) == '\0') &&
          (uVar4 = iVar3 + (uint)(0xffffffa9 < uVar2),
          uVar4 <= param_4 && (uint)(param_3 <= uVar2 + 0x56) <= uVar4 - param_4)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = *(char *)(param_1 + 0x12);
    if (cVar1 != '\0') {
      uVar4 = iVar3 + (uint)(0xffffffa9 < uVar2);
      if (param_4 < uVar4 || uVar4 - param_4 < (uint)(param_3 <= uVar2 + 0x56)) {
        cVar1 = '\0';
      }
      else {
        cVar1 = '\x01';
      }
    }
  }
  return cVar1;
}


