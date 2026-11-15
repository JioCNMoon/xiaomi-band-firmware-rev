// CQgQ1Avt8uSxWx5N @ 0xc0481e0  (thumb)

int CQgQ1Avt8uSxWx5N(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c0481f4;
  uVar2 = 0xb0;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c5da11d,uVar2,0);
LAB_0c0481f4:
      piVar3 = *(int **)(param_4 + 0x1c);
      if (*piVar3 != 0) break;
      uVar2 = 0xb4;
    }
    iVar1 = func_0x0c069dfc(piVar3 + 0x11);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((short)piVar3[0x15] == 1) && (*(code **)(*piVar3 + 0xc) != (code *)0x0)) &&
       (iVar1 = (**(code **)(*piVar3 + 0xc))(), iVar1 < 0)) goto LAB_0c048234;
    param_4 = (int)(short)piVar3[0x15];
    if (0 < param_4) break;
    uVar2 = 0xc6;
  }
  *(short *)(piVar3 + 0x15) = (short)piVar3[0x15] + -1;
LAB_0c048234:
  func_0x0c069e8c(piVar3 + 0x11);
  return iVar1;
}


