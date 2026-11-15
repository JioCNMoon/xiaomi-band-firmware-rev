// U2ho6t7exmYa0pqy @ 0xc047b7c  (thumb)

int U2ho6t7exmYa0pqy(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c047b90;
  uVar2 = 0x7f;
  while( true ) {
    while( true ) {
      func_0x0c064b8a(0x2c5dad43,uVar2,0);
LAB_0c047b90:
      iVar4 = *(int *)(param_4 + 0x1c);
      if (iVar4 != 0) break;
      uVar2 = 0x83;
    }
    iVar1 = func_0x0c069dfc(iVar4 + 4);
    if (iVar1 < 0) break;
    sVar3 = *(short *)(iVar4 + 0x14) + 1;
    param_4 = (int)sVar3;
    *(short *)(iVar4 + 0x14) = sVar3;
    if (0 < param_4) {
      func_0x0c069e8c(iVar4 + 4);
      return 0;
    }
    uVar2 = 0x90;
  }
  return iVar1;
}


