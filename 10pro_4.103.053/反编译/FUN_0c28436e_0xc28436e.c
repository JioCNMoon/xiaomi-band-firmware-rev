// FUN_0c28436e @ 0xc28436e  (thumb)

void FUN_0c28436e(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_20 [4];
  uint *apuStack_1c [2];
  
  apuStack_1c[0] = param_4;
  while (pcVar1 = (char *)FUN_0c2b3cec(param_1,auStack_20), pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\x01') {
      FUN_0c29ec84(*(undefined4 *)(pcVar1 + 4),0x100015,apuStack_1c);
      *apuStack_1c[0] = (uint)(byte)pcVar1[8];
      piVar4 = (int *)apuStack_1c[0][0xe];
      piVar4[2] = piVar4[2] + -1;
      if ((int *)*piVar4 != piVar4) {
        FUN_0ca4ef40(7,0,0x2cbe6354,0x118,apuStack_1c[0]);
        piVar3 = (int *)*piVar4;
        if (piVar4 == piVar3) {
          piVar3 = (int *)0xffffffe0;
        }
        else {
          piVar2 = (int *)piVar3[1];
          *(int **)(*piVar3 + 4) = piVar2;
          *piVar2 = *piVar3;
          *piVar3 = 0;
          piVar3[1] = 0;
          piVar3 = piVar3 + -8;
        }
        FUN_0c2b41f0(param_1,piVar3[6]);
        piVar4[2] = piVar4[2] + 1;
      }
      FUN_0c284204(*(undefined4 *)(pcVar1 + 4),apuStack_1c[0]);
    }
  }
  return;
}


