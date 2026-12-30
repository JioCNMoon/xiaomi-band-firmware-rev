// FUN_0c476980 @ 0xc476980  (thumb)

int * FUN_0c476980(undefined4 param_1,byte param_2,int *param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  
  while (piVar1 = (int *)*param_3, piVar1 != (int *)param_4) {
    bVar2 = *(byte *)((int)piVar1 + 5);
    if ((bVar2 & 0x18) == 0) {
      bVar3 = (bVar2 & 7) == 0;
      if (bVar3) {
        bVar2 = param_2 & 0x18 | bVar2 & 199;
      }
      if (bVar3) {
        *(byte *)((int)piVar1 + 5) = bVar2;
      }
      *(byte *)((int)piVar1 + 5) =
           *(byte *)((int)piVar1 + 5) & 0xf8 |
           *(byte *)((*(byte *)((int)piVar1 + 5) & 7) + 0x2c79f0f8);
      param_3 = piVar1;
    }
    else {
      *param_3 = *piVar1;
      FUN_0c0f8256(param_1);
    }
  }
  return param_3;
}


