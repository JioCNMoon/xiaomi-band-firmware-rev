// FUN_0c0f8388 @ 0xc0f8388  (thumb)

int * FUN_0c0f8388(int param_1,int *param_2,int param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
  do {
    piVar2 = (int *)*param_2;
    if (piVar2 == (int *)0x0) {
      if (param_4 != (int *)0x0) {
LAB_0c0f83b4:
        *param_4 = iVar3;
        if (*param_2 != 0) {
          return param_2;
        }
      }
      return (int *)0x0;
    }
    if (iVar3 == param_3) {
      if (param_4 == (int *)0x0) {
        return param_2;
      }
      goto LAB_0c0f83b4;
    }
    if (((bVar1 ^ 0x18) & *(byte *)((int)piVar2 + 5)) == 0) {
      *(byte *)((int)piVar2 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar2 + 5) & 0xc0;
    }
    else {
      *param_2 = *piVar2;
      FUN_0c0f8256(param_1);
      piVar2 = param_2;
    }
    iVar3 = iVar3 + 1;
    param_2 = piVar2;
  } while( true );
}


