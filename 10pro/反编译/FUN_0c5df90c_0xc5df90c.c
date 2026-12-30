// FUN_0c5df90c @ 0xc5df90c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5df90c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined2 uStack_cc;
  
  if (param_1 == 0) {
    func_0x0c4c8980(auStack_d8,0,0xc0);
    auStack_d8[0] = 2;
    uStack_d0 = 0xa01;
    uStack_cc = CONCAT11(1,(undefined1)uStack_cc);
    uVar1 = PcCmd(auStack_d8);
    FUN_0c130d20(6,_FUN_0c5df9c0,0x2cbf71b0,0x2cd42920,0,uVar1);
    FUN_0c9e5108(iRam2012430c);
    iRam2012430c = 0;
  }
  else {
    if (iRam2012430c != 0) {
      FUN_0c130d20(4,0x2cbf7f28,0x2cbf71b0,0x2cd42920);
      return;
    }
    func_0x0c4c8980(auStack_d8,0,0xc0);
    auStack_d8[0] = 2;
    uStack_d0 = 0xa01;
    uStack_cc = 0x101;
    uVar1 = PcCmd(auStack_d8);
    FUN_0c130d20(6,_FUN_0c5df9c0,0x2cbf71b0,0x2cd42920,1,uVar1);
    iRam2012430c = FUN_0c9e5078(0x2ccdb8c0,1,&UNK_0c69f791,0);
  }
  return;
}


