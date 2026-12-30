// FUN_0c141acc @ 0xc141acc  (thumb)

void FUN_0c141acc(char *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)(byte)param_1[2] + (param_2 >> 8);
  uVar5 = uVar4 & 0xff;
  uVar3 = (byte)param_1[3] + param_2 & 0xff;
  param_1[3] = (char)((byte)param_1[3] + param_2);
  cVar2 = (char)uVar4;
  param_1[2] = cVar2;
  uVar4 = param_2 & 0xff;
  if (uVar5 < param_2 >> 8) {
    cVar1 = param_1[1];
    param_1[1] = cVar1 + '\x01';
    if ((char)(cVar1 + '\x01') == '\0') {
      *param_1 = *param_1 + '\x01';
      if (uVar3 < uVar4) {
        param_1[2] = cVar2 + '\x01';
      }
    }
    else if (uVar3 < uVar4) {
      param_1[2] = cVar2 + '\x01';
    }
  }
  else if (((uVar3 < uVar4) && (uVar5 = uVar5 + 1, param_1[2] = (char)uVar5, (uVar5 & 0xff) == 0))
          && (cVar2 = param_1[1], param_1[1] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')) {
    *param_1 = *param_1 + '\x01';
    return;
  }
  return;
}


