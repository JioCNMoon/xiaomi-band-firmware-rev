// FUN_0c0f7214 @ 0xc0f7214  (thumb)

void FUN_0c0f7214(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  bVar1 = *(byte *)(param_2 + 4);
  param_4 = param_4 & 0xe7;
  *(byte *)(param_2 + 5) = param_4;
  if (bVar1 < 0x15) {
    switch(bVar1) {
    case 5:
    case 6:
    case 8:
    case 10:
      goto code_r0x0c0f724a;
    case 7:
      if (*(short *)(param_2 + 6) != 0) goto code_r0x0c0f724a;
      if ((*(int *)(param_2 + 0xc) != 0) && ((*(byte *)(*(int *)(param_2 + 0xc) + 5) & 0x18) != 0))
      {
        FUN_0c0f7210();
      }
      param_4 = *(byte *)(param_2 + 5);
    case 4:
    case 0x14:
      *(byte *)(param_2 + 5) = param_4 | 0x20;
      break;
    case 9:
      piVar3 = *(int **)(param_2 + 8);
      bVar4 = piVar3 == (int *)(param_2 + 0x10);
      if (bVar4) {
        param_4 = param_4 | 0x20;
      }
      if (bVar4) {
        *(byte *)(param_2 + 5) = param_4;
      }
      if (((int)((uint)*(byte *)(piVar3 + 2) << 0x19) < 0) && ((*(byte *)(*piVar3 + 5) & 0x18) != 0)
         ) {
        FUN_0c0f7210();
      }
    }
  }
  else {
    if (bVar1 != 0x26) {
      return;
    }
code_r0x0c0f724a:
    puVar2 = (undefined4 *)FUN_0c0f719a(param_2);
    *puVar2 = *(undefined4 *)(param_1 + 100);
    *(int *)(param_1 + 100) = param_2;
  }
  return;
}


