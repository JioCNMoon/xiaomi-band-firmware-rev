// getOwnPropertyDescriptors @ 0xc0774d0  (thumb)

void getOwnPropertyDescriptors(uint *param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = (int)param_3 - (int)param_2;
  puVar1 = param_1;
  if (0xffffffef < uVar5) {
    puVar1 = (uint *)FUN_0c064b80();
  }
  pcVar4 = param_2;
  if (uVar5 < 0xb) {
    pcVar2 = (char *)((int)puVar1 + 1);
    *(char *)puVar1 = (char)uVar5 * '\x02';
    pcVar3 = pcVar2;
  }
  else {
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    pcVar2 = (char *)func_0x0c4916d8(uVar6);
    *param_1 = uVar6 | 1;
    param_1[1] = uVar5;
    param_1[2] = (uint)pcVar2;
    pcVar3 = pcVar2;
  }
  for (; pcVar4 != param_3; pcVar4 = pcVar4 + 1) {
    *pcVar2 = *pcVar4;
    pcVar2 = pcVar2 + 1;
  }
  pcVar3[(int)pcVar4 - (int)param_2] = '\0';
  return;
}


