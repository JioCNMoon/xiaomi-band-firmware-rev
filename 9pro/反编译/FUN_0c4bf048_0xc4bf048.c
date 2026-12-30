// FUN_0c4bf048 @ 0xc4bf048  (thumb)

void FUN_0c4bf048(undefined4 param_1,int param_2)

{
  int *piVar1;
  short *psVar2;
  int *piVar3;
  
  FUN_0c4bf00c();
  piVar3 = piRam200edb4c;
  piVar1 = piRam200edb4c + 2;
  psVar2 = (short *)((int)piRam200edb4c + 10);
  *piRam200edb4c = *piRam200edb4c + param_2;
  piVar3[1] = ((short)*piVar1 + -1 + *psVar2 + param_2 & -(int)(short)*piVar1) + piVar3[1];
  return;
}


