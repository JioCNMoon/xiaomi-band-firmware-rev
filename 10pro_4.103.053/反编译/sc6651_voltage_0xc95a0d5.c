// sc6651_voltage @ 0xc95a0d5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_voltage(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bStack_2e;
  byte abStack_2d [5];
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar3 = _DAT_0c95a1c8;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95a1dc,_DAT_0c95a1cc,_DAT_0c95a1c8);
    iVar2 = -0x16;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x24) + 99) == '\0') {
      param_2 = param_2 << 1;
    }
    bVar1 = func_0x0c957eb4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x80),param_2);
    bStack_2e = bVar1;
    iVar2 = func_0x0c959dd0(param_1,0x12,abStack_2d);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      uStack_22 = 7;
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      abStack_2d[1] = 0x12;
      abStack_2d[0] = bVar1;
      abStack_2d[2] = bVar1;
      iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar2) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0x80);
        iVar2 = func_0x0c959dd0(param_1,0x12,&bStack_2e);
        if (-1 < iVar2) {
          iVar2 = *(int *)(iVar4 + 8) * (uint)bStack_2e + *(int *)(iVar4 + 0xc);
          *(int *)(param_1 + 0x50) = iVar2;
          if (*(char *)(*(int *)(param_1 + 0x24) + 99) == '\0') {
            iVar2 = iVar2 / 2;
            *(int *)(param_1 + 0x50) = iVar2;
          }
          func_0x0ca4ef40(3,0,_DAT_0c95a1d0,_DAT_0c95a1cc,_DAT_0c95a1c8,param_2,(uint)bStack_2e,
                          iVar2);
          return 0;
        }
      }
    }
    uVar3 = _DAT_0c95a1c8;
  }
  func_0x0ca4ef40(3,0,_DAT_0c95a1d8,_DAT_0c95a1d4,uVar3,iVar2);
  return iVar2;
}


