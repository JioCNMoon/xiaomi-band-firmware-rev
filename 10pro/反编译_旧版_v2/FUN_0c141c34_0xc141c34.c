// FUN_0c141c34 @ 0xc141c34  (FUN_0c3a2658)

int * FUN_0c141c34(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = (param_5 + 3U & 0xfffffffc) + 0xc;
  if (*(uint *)(param_1 + 0x14) < uVar2) {
    return (int *)0x0;
  }
  if (0xb < *(uint *)(param_1 + 0x14)) {
    piVar3 = *(int **)(param_1 + 0x10);
    piVar3[1] = param_2;
    piVar3[2] = param_3;
    *piVar3 = param_5 + 0xc;
    if (param_4 != 0) {
      func_0x0c4c8db0(piVar3 + 3,param_4,param_5,param_4,param_4);
    }
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar2;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar2;
    return piVar3 + 3;
  }
  uRam00000004 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc141c86);
  (*pcVar1)();
}


