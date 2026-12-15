// sc6651_voltage_4 @ 0xc95a0d4  (thumb)

int sc6651_voltage_4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bStack_2e;
  byte abStack_2d [5];
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cceabf4,0x2ce0dd8c,0x2cbd7268);
    iVar2 = -0x16;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x24) + 99) == '\0') {
      param_2 = param_2 << 1;
    }
    bVar1 = FUN_0c957eb4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x80),param_2);
    bStack_2e = bVar1;
    iVar2 = FUN_0c959dd0(param_1,0x12,abStack_2d);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x20);
      uStack_22 = 7;
      uStack_24 = *(undefined2 *)(iVar2 + 8);
      uStack_28 = *(undefined4 *)(iVar2 + 0xc);
      abStack_2d[1] = 0x12;
      abStack_2d[0] = bVar1;
      abStack_2d[2] = bVar1;
      iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,abStack_2d + 1,2);
      if (-1 < iVar2) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x80);
        iVar2 = FUN_0c959dd0(param_1,0x12,&bStack_2e);
        if (-1 < iVar2) {
          iVar2 = *(int *)(iVar3 + 8) * (uint)bStack_2e + *(int *)(iVar3 + 0xc);
          *(int *)(param_1 + 0x50) = iVar2;
          if (*(char *)(*(int *)(param_1 + 0x24) + 99) == '\0') {
            iVar2 = iVar2 / 2;
            *(int *)(param_1 + 0x50) = iVar2;
          }
          FUN_0ca4ef40(3,0,0x2ccead70,0x2ce0dd8c,0x2cbd7268,param_2,(uint)bStack_2e,iVar2);
          return 0;
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cceada0,0x2ce0dda0,0x2cbd7268,iVar2);
  return iVar2;
}


