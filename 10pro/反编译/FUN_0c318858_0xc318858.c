// FUN_0c318858 @ 0xc318858  (thumb)

int FUN_0c318858(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [20];
  undefined1 auStack_64 [32];
  undefined1 auStack_44 [44];
  
  func_0x0c4c8980(auStack_64,0,0x20);
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    uVar2 = FUN_0c67ddd8(param_3);
    FUN_0c1763a8(uVar2,iVar1,0x2cb5e434);
    FUN_0c176490(iVar1,0x2cb5e440,param_2);
    FUN_0c176490(iVar1,0x2cb5e44c,0x2cb31d9c);
    FUN_0c176490(iVar1,0x2cb5e458,param_1 + 0x678);
    FUN_0c142304(param_5,param_6,auStack_78);
    FUN_0c1349ac(auStack_78,auStack_44);
    FUN_0c130f94(auStack_64,0x20,0x2cb5bb14,auStack_44);
    FUN_0c176490(iVar1,0x2cb5e464,auStack_64);
    FUN_0c176490(iVar1,0x2cb5e470,0x2cca79a8);
    FUN_0c176490(iVar1,0x2cb5e484,0x2cb5e478);
    FUN_0c176490(iVar1,0x2cb5c168,param_1 + 0x5f8);
    FUN_0c176490(iVar1,0x2cb60d24,param_1 + 0x5d8);
    FUN_0c176490(iVar1,0x2cb5e490);
    FUN_0c1763a8(0,iVar1,0x2cb75d40);
  }
  return iVar1;
}


