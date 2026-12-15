// FUN_0c340050 @ 0xc340050  (thumb)

void FUN_0c340050(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c33e3ec(param_2 + 0x18);
  if ((param_1 != *(float *)(iVar1 + 0xc)) && ((!NAN(*(float *)(iVar1 + 0xc)) || (!NAN(param_1)))))
  {
    iVar1 = FUN_0c33e3ec(param_2 + 0x18);
    *(float *)(iVar1 + 0xc) = param_1;
    do {
      while( true ) {
        if ((*(byte *)(param_2 + 4) & 4) != 0) {
          return;
        }
        *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 4;
        if (*(code **)(param_2 + 0x14) != (code *)0x0) break;
        *(undefined4 *)(param_2 + 0x134) = 0x7fc00000;
        param_2 = *(int *)(param_2 + 0x204);
        if (param_2 == 0) {
          return;
        }
      }
      (**(code **)(param_2 + 0x14))(param_2);
      *(undefined4 *)(param_2 + 0x134) = 0x7fc00000;
      param_2 = *(int *)(param_2 + 0x204);
    } while (param_2 != 0);
    return;
  }
  return;
}


