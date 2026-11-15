// finish_page @ 0xc72205c  (FUN_0c3a2658)

int * finish_page(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  func_0x0c642828(*(undefined4 *)(param_2 + 0x4c));
  piVar4 = *(int **)(param_2 + 0x54);
  if (piVar4 != (int *)(param_2 + 0x50)) {
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    func_0x0c642850(*(undefined4 *)(param_2 + 0x4c));
    iVar3 = piVar4[3];
    iVar2 = piVar4[4];
    *param_1 = piVar4[2];
    param_1[1] = iVar3;
    param_1[2] = iVar2;
    func_0x0c5f9cf0(piVar4);
    return param_1;
  }
  func_0x0c642850(*(undefined4 *)(param_2 + 0x4c));
  iVar2 = iRam00000010;
  iVar3 = iRam0000000c;
  *param_1 = iRam00000008;
  param_1[1] = iVar3;
  param_1[2] = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7220ae);
  (*pcVar1)();
}


