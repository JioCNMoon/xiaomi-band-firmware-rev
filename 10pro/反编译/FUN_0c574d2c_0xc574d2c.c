// FUN_0c574d2c @ 0xc574d2c  (thumb)

void FUN_0c574d2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_d8 [6];
  undefined2 uStack_d2;
  undefined2 uStack_d0;
  undefined2 uStack_cc;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (puRam2011d304 == (undefined4 *)0x0) {
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar2 = *puRam2011d304;
    uVar3 = puRam2011d304[1];
    uVar4 = puRam2011d304[2];
  }
  if (iVar1 == 1) {
    func_0x0c4c8980(auStack_d8,0,0x2c);
    uStack_d2 = 4;
    FUN_0c9d9ba8(0x30000,auStack_d8);
  }
  else if (iVar1 == 3) {
    FUN_0c130d20(6,0x2cb8de1c,0x2cbdc584,0x2cd38390);
    func_0x0c4c8980(auStack_d8,0,0xc0);
    auStack_d8[0] = 2;
    uStack_cc = 7;
    uStack_d0 = 0x204;
    PcCmd(auStack_d8);
    FUN_0c9d9860(0x140000);
  }
  else if (iVar1 == 2) {
    FUN_0c130d20(6,0x2cbdc598,0x2cbdc584,0x2cd38390);
    FUN_0c9d9860(0x140000);
  }
  if (puRam2011d304 != (undefined4 *)0x0) {
    FUN_0c9dabbc(uVar2,uVar3,uVar4);
  }
  return;
}


