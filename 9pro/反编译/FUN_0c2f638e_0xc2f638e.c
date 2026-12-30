// FUN_0c2f638e @ 0xc2f638e  (thumb)

void FUN_0c2f638e(char *param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = param_1[3];
  uVar3 = param_4 + (param_2 >> 8);
  uVar4 = uVar3 & 0xff;
  param_1[3] = (char)(bVar1 + param_2);
  param_1[2] = (char)uVar3;
  if ((uVar4 < param_2 >> 8) &&
     (cVar2 = param_1[1], param_1[1] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')) {
    *param_1 = *param_1 + '\x01';
  }
  if ((((bVar1 + param_2 & 0xff) < (param_2 & 0xff)) &&
      (uVar4 = uVar4 + 1, param_1[2] = (char)uVar4, (uVar4 & 0xff) == 0)) &&
     (cVar2 = param_1[1], param_1[1] = cVar2 + '\x01', (char)(cVar2 + '\x01') == '\0')) {
    *param_1 = *param_1 + '\x01';
  }
  return;
}


