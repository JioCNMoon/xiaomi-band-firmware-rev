// FUN_0c261288 @ 0xc261288  (thumb)

void FUN_0c261288(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  
  if (param_3 == 0) {
    return;
  }
  pbVar3 = (byte *)(param_2 + -1);
  puVar1 = param_1;
  do {
    pbVar3 = pbVar3 + 1;
    puVar2 = puVar1 + 1;
    *puVar1 = *(undefined1 *)(*pbVar3 + 0x2ccf66e0);
    if (*pbVar3 == 0) {
      return;
    }
    puVar1 = puVar2;
  } while (puVar2 != param_1 + param_3);
  return;
}


