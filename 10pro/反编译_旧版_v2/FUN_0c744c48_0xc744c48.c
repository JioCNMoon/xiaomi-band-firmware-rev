// FUN_0c744c48 @ 0xc744c48  (FUN_0c3a2658)

void FUN_0c744c48(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)func_0x0c780c54(4);
  *piVar1 = (int)param_1;
  if (param_2 == 1) {
    uVar4 = 0x2cc80cb0;
  }
  else if (param_2 == 2) {
    uVar4 = 0x2cb5a410;
  }
  else if (param_2 == 0) {
    sVar3 = *(short *)((int)param_1 + 0x42);
    if (((sVar3 != 99) && (*param_1 != 0)) &&
       (*(ushort *)(param_1 + 0x16) < *(ushort *)((int)param_1 + 0x36))) {
      sVar3 = (short)param_1[0x10];
    }
    *(short *)((int)param_1 + 0x3a) = sVar3;
    uVar4 = 0x2cc80ca8;
  }
  else {
    uVar4 = 0x2cc80cb8;
  }
  iVar2 = func_0x0c72b410(param_1[param_2 + 2],uRam2013bdbc,
                          *(undefined2 *)((int)param_1 + param_2 * 2 + 0x3a),param_2,&UNK_0c8047e9,
                          piVar1,uVar4,param_2);
  param_1[param_2 + 2] = iVar2;
  return;
}


