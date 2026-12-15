// FUN_0c95544c @ 0xc95544c  (thumb)

int FUN_0c95544c(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_2a = 1;
  uStack_2c = *(undefined2 *)(*param_1 + 8);
  uStack_30 = *(undefined4 *)(*param_1 + 0xc);
  uStack_28 = param_2;
  if (((*(char *)((int)param_1 + 0x35) == '\x01') && (param_3 == 1)) && (cRam2011b78c == '\x03')) {
    FUN_0ca4ef40(6,0,0x2cce93e8,0x2ce0d7f4,0x2cc740cc);
    param_3 = 2;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iStack_24 = param_3;
  if ((char)param_1[0x10] == '\0') {
    iVar2 = FUN_0c94b950(*param_1 + 4,&uStack_30,1);
    if (-1 < iVar2) {
      if (*(char *)((int)param_1 + 0x35) != '\x01') {
        return iVar2;
      }
      cVar4 = (char)iStack_24;
      if ((bVar1) && (cRam2011b78c == '\x03')) {
        cVar4 = cVar4 + -1;
      }
      cRam2011b78c = cVar4;
      return iVar2;
    }
    if ((char)param_1[0x10] == '\0') {
      iVar3 = FUN_0c94b9c0(*param_1 + 4);
      if (-1 < iVar3) {
        FUN_0ca4ef40(4,0,0x2cce9394,0x2ce0d84c,0x2cc740cc);
        goto LAB_0c9554bc;
      }
    }
    else {
      iVar3 = -5;
    }
    FUN_0ca4ef40(3,0,0x2cce9370,0x2ce0d84c,0x2cc740cc,iVar3);
  }
  else {
    iVar2 = -5;
  }
LAB_0c9554bc:
  FUN_0ca4ef40(3,0,0x2cce9410,0x2ce0d7f4,0x2cc740cc);
  return iVar2;
}


