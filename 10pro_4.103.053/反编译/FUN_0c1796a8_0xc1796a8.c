// FUN_0c1796a8 @ 0xc1796a8  (thumb)

void FUN_0c1796a8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *(uint *)(param_1 + 0xc) = param_3 << 4 | 5;
  FUN_0c175948(param_1,0x14);
  *(int *)(param_1 + 0x10) = param_2;
  if (param_3 != 0) {
    iVar3 = 0;
    piVar4 = (int *)(param_2 + -4);
    do {
      while( true ) {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        if ((*(byte *)(iVar2 + 0xc) & 0xf) != 0) break;
        iVar3 = iVar3 + 1;
        FUN_0c175ce8(2,0x2cbe09b0,0x13c,0x2cd86d80,0x2cbe0a70);
        if (param_3 == iVar3) {
          return;
        }
      }
      piVar1 = (int *)FUN_0c1759fc(iVar2);
      if (piVar1 != (int *)0x0) {
        FUN_0c17a1f8(piVar1,0,0x14);
        *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) | 4;
        piVar1[2] = 0;
        piVar1[3] = param_1;
        *piVar1 = iVar2;
        piVar1[1] = 0x1c065901;
        FUN_0c179bac(piVar1,iVar2);
        if ((*(byte *)(iVar2 + 0xc) & 0xf) != 0) {
          *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfb;
        }
      }
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
  }
  return;
}


