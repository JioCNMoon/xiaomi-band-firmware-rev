// FUN_0c9312d4 @ 0xc9312d4  (thumb)

int FUN_0c9312d4(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (0 < param_3) {
    puVar4 = (undefined1 *)(param_2 + -1);
    uVar2 = param_1[1];
    puVar3 = puVar4 + param_3;
    do {
      param_1[1] = uVar2 + 1;
      puVar4 = puVar4 + 1;
      *(undefined1 *)(*param_1 + uVar2) = *puVar4;
      uVar2 = param_1[1];
      if ((param_1[3] & 0x7fffffffU) <= uVar2) {
        uVar2 = 0;
      }
      param_1[1] = uVar2;
      if (uVar2 == param_1[2]) {
        uVar1 = uVar2 + 1;
        if ((param_1[3] & 0x7fffffffU) <= uVar1) {
          uVar1 = 0;
        }
        param_1[2] = uVar1;
        *(byte *)((int)param_1 + 0xf) = *(byte *)((int)param_1 + 0xf) | 0x80;
      }
    } while (puVar3 != puVar4);
    return param_3;
  }
  return 0;
}


