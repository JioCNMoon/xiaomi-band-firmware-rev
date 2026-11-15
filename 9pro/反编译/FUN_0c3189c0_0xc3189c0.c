//  @ 0xc3189c0  (thumb)

void FUN_0c3189c0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  
  piVar1 = (int *)func_0x0c071170(4);
  *piVar1 = (int)param_1;
  if (1 < param_2 - 1U) {
    sVar3 = *(short *)((int)param_1 + 0x42);
    if (((sVar3 != 99) && (*param_1 != 0)) &&
       (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
      sVar3 = (short)param_1[0x10];
    }
    *(short *)((int)param_1 + 0x3a) = sVar3;
  }
  iVar2 = func_0x0c46a600(param_1[param_2 + 2],uRam200d4e88,
                          *(undefined2 *)((int)param_1 + param_2 * 2 + 0x3a),param_2,&UNK_0c39922d,
                          piVar1,param_2);
  param_1[param_2 + 2] = iVar2;
  return;
}


