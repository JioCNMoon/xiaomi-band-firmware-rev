// FUN_0c375574 @ 0xc375574  (thumb)

void FUN_0c375574(uint *param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (int)param_3 - (int)param_2;
  puVar1 = param_1;
  if (0xffffffef < uVar4) {
    puVar1 = (uint *)FUN_0c064b80();
  }
  if (uVar4 < 0xb) {
    pcVar2 = (char *)((int)puVar1 + 1);
    *(char *)puVar1 = (char)uVar4 * '\x02';
    pcVar3 = pcVar2;
  }
  else {
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    pcVar2 = (char *)FUN_0c4916d8(uVar5);
    *param_1 = uVar5 | 1;
    param_1[1] = uVar4;
    param_1[2] = (uint)pcVar2;
    pcVar3 = pcVar2;
  }
  for (; param_3 != param_2; param_2 = param_2 + 1) {
    *pcVar2 = *param_2;
    pcVar2 = pcVar2 + 1;
  }
  pcVar3[uVar4] = '\0';
  return;
}


