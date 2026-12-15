// FUN_0ca54b20 @ 0xca54b20  (thumb)

uint * FUN_0ca54b20(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((param_2 != 0) && (0 < param_2)) {
    do {
      puVar2 = param_1;
      puVar3 = (uint *)0x0;
      do {
        puVar4 = puVar3;
        puVar3 = puVar2;
        puVar2 = (uint *)(*puVar3 & 0xfffffffc);
      } while (3 < *puVar3);
      if (param_2 < (int)(uint)(byte)puVar3[1]) {
        param_1[2] = param_1[2] - param_2;
        *(char *)(puVar3 + 1) = (char)puVar3[1] - (char)param_2;
        return param_1;
      }
      param_1[2] = param_1[2] - (uint)(byte)puVar3[1];
      uVar1 = puVar3[1];
      *(undefined1 *)(puVar3 + 1) = 0;
      param_2 = param_2 - (uint)(byte)uVar1;
      FUN_0ca549b4();
      if (puVar4 == (uint *)0x0) {
        return (uint *)0x0;
      }
      *puVar4 = 0;
    } while (0 < param_2);
  }
  return param_1;
}


