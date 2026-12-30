// FUN_0c241a8c @ 0xc241a8c  (thumb)

void FUN_0c241a8c(int param_1,int param_2,undefined1 *param_3,uint param_4)

{
  undefined1 *puVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 < 3)) {
    if (param_4 != 0) {
      *param_3 = 0;
      return;
    }
    return;
  }
  pbVar2 = (byte *)(param_1 + -1);
  puVar1 = param_3 + 2;
  do {
    puVar3 = puVar1;
    pbVar2 = pbVar2 + 1;
    puVar3[-2] = *(undefined1 *)((*pbVar2 >> 4) + 0x2cb41b7c);
    puVar3[-1] = *(undefined1 *)((*pbVar2 & 0xf) + 0x2cb41b7c);
    if (pbVar2 == (byte *)(param_1 + param_2 + -1)) break;
    puVar1 = puVar3 + 2;
  } while (puVar3 + 2 != param_3 + (param_4 - 3 & 0xfffffffe) + 4);
  *puVar3 = 0;
  return;
}


