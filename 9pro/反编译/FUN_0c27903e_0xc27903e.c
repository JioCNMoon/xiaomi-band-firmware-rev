// FUN_0c27903e @ 0xc27903e  (thumb)

undefined4 FUN_0c27903e(undefined4 param_1,int param_2,char *param_3)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (((param_2 == 0) || (param_3 == (char *)0x0)) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0xe) << 0x1e))) {
LAB_0c279044:
    uVar3 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_3 + 8);
    *(ushort *)(param_3 + 8) = uVar1 + 1;
    if (*param_3 == '\n') {
      bVar4 = *(ushort *)(param_3 + 2) == uVar1;
    }
    else {
      if ((uVar1 < *(ushort *)(param_3 + 4)) || (*(char *)(param_2 + 0xc) != *param_3))
      goto LAB_0c279044;
      sVar2 = *(short *)(param_3 + 6);
      *(short *)(param_3 + 6) = sVar2 + 1;
      bVar4 = *(short *)(param_3 + 2) == sVar2;
    }
    if (bVar4) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


