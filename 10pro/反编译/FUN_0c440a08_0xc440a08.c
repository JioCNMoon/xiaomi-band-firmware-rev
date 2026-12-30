// FUN_0c440a08 @ 0xc440a08  (thumb)

void FUN_0c440a08(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb960a4,0x2cb7416c,0x2cd1eac4);
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb7416c,0x2cd1eac4);
    return;
  }
  func_0x0c4c9520(0x2010fd90,0,0xc);
  func_0x0c4c89c0(param_1,0);
  func_0x0c4c7c60(param_1,0);
  func_0x0c4c80a0(param_1,0);
  func_0x0c4c93c0(param_1,0);
  uVar1 = FUN_0c125c38(0x2cb95b30);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  puVar2 = (undefined4 *)FUN_0c1349c4(0x2010fda0);
  uVar1 = func_0x0c4c8f30(param_1);
  func_0x0c4c9160(uVar1,0,0);
  FUN_0c3ff898(uVar1,0x2010d2e8,0xff,0);
  func_0x0c4c8d60(uVar1,0x2cb2a444,puVar2[2],puVar2[1],*puVar2);
  func_0x0c4c9188(uVar1,2,0,0xc3);
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  uRam2010fd90 = uVar1;
  uVar1 = FUN_0c43e7a0(param_1,0x2cb94ea0,uStack_28);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar1,4,6,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar1,4,0xaa,0xfffffffc);
  }
  func_0x0c4c83f0(uVar1,&UNK_0c500509,7,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
  uRam2010fd94 = uVar1;
  uVar1 = FUN_0c43e7a0(param_1,0x2cb94ec4,uStack_24);
  iVar3 = FUN_0c3fb834();
  if (iVar3 == 0) {
    func_0x0c4c9188(uVar1,4,0xaa,0xfffffffc);
  }
  else {
    func_0x0c4c9188(uVar1,4,6,0xfffffffc);
  }
  func_0x0c4c83f0(uVar1,&UNK_0c500815,7,0);
  if (cRam2010fd9d == '\x01') {
    uVar4 = 0x2cb94ec4;
  }
  else {
    uVar4 = 0x2cb94e50;
  }
  uRam2010fd98 = uVar1;
  FUN_0c9884ec(uVar1,uVar4);
  return;
}


