// get_new_phone_flag_2 @ 0xc724ea0  (thumb)

void get_new_phone_flag_2(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uStack_17c;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  char cStack_16c;
  
  pcVar7 = *(char **)(param_1 + 0x114);
  if (*pcVar7 == '\r') {
    uVar6 = (uint)*(ushort *)(pcVar7 + 2);
    uVar5 = (uint)(byte)pcVar7[1];
    FUN_0ca4ef40(6,0,0x2cc80d94,0x2cc805e4,0x2cdd7718,0xd,uVar5,uVar6);
    uVar8 = (uint)(byte)pcVar7[0xc];
    FUN_0ca4ef40(6,0,0x2cc80dcc,0x2cc805e4,0x2cdd7718,uVar8);
    func_0x0c596e18(&uStack_178,0,0x160);
    uStack_178 = *(undefined2 *)pcVar7;
    uStack_176 = *(undefined2 *)(pcVar7 + 2);
    uStack_170 = 8;
    cStack_16c = pcVar7[0xc];
    FUN_0c8ee6ac(&uStack_178,0);
    iVar1 = iRam2010bf18;
    cVar3 = pcVar7[0xc];
    switch(cVar3) {
    case '\0':
      FUN_0c8da45c(0x2cc81d78,0x10);
      iVar1 = iRam2010bf18;
      if (*(int *)(iRam2010bf18 + 0xac) == 0) {
        uVar4 = FUN_0c8ee498(0x2ce0684c,0xc724df1);
        iVar2 = iRam2010bf18;
        *(undefined4 *)(iVar1 + 0xac) = uVar4;
        if (*(int *)(iVar2 + 0xac) != 0) {
          FUN_0ca4ef40(6,0,0x2cc80df4,0x2cc805e4,0x2cdd78d4);
        }
      }
      uStack_17c = 1;
      break;
    case '\x01':
      FUN_0ca4ef40(6,0,0x2cc80e1c,0x2cc805e4,0x2cdd7718,uVar8,uVar5,uVar6);
      if (*(short *)(iRam2010bf18 + 0x44) != 0) {
        FUN_0ca4ef40(6,0,0x2cc80ce8,0x2cc805e4,0x2cdd77e8,uVar8);
        func_0x0c595e30(iRam2010bf18 + 0x44,0x2cdd7904,0x68);
      }
      uStack_17c = 4;
      break;
    case '\x02':
      FUN_0c729ed4(1);
      FUN_0c725410(pcVar7[0xc]);
      return;
    case '\x03':
    case '\x04':
      if (*(int *)(iRam2010bf18 + 0xac) == 0) {
        uVar4 = FUN_0c8ee498(0x2ce0684c,0xc724df1);
        iVar2 = iRam2010bf18;
        *(undefined4 *)(iVar1 + 0xac) = uVar4;
        if (*(int *)(iVar2 + 0xac) != 0) {
          FUN_0ca4ef40(6,0,0x2cc80df4,0x2cc805e4,0x2cdd78d4,uVar8);
        }
        cVar3 = pcVar7[0xc];
      }
      FUN_0c725410(cVar3);
      return;
    default:
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc80d2c,0x2cc805e4,0x2cdd78ec,uStack_17c);
    FUN_0c5f5820(iRam2010bf18,0,&uStack_17c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc80d74,0x2cc805e4,0x2cdd7718,*pcVar7);
  return;
}


