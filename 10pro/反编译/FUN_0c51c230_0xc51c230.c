// FUN_0c51c230 @ 0xc51c230  (thumb)

undefined4 FUN_0c51c230(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [256];
  
  uVar1 = func_0x0c4c85b0();
  if (0x80 < uVar1) {
    *(undefined1 *)(param_1 + 0x7f) = 0;
  }
  func_0x0c4c8980(auStack_118,0,0x100);
  iVar2 = FUN_0c176920();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbc5348,0x2cb8629c,0x2cd2d5d0);
  }
  else {
    FUN_0c12a8bc(auStack_198,0x80,0x2cbc5418,param_2,param_3);
    iVar3 = FUN_0c1768a4(auStack_198);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbc5420,0x2cb8629c,0x2cd2d5d0);
      png_set_keep_unknown_chunks(iVar2);
    }
    else {
      FUN_0c176148(iVar2,param_1,iVar3);
      uVar4 = FUN_0c175efc(iVar2);
      png_set_keep_unknown_chunks(iVar2);
      FUN_0c12a8bc(auStack_118,0x100,0x2cb417c4,uVar4);
      FUN_0c176b20(uVar4);
    }
  }
  iVar2 = func_0x0c4c85b0(auStack_118);
  iVar2 = FUN_0c9fe7ac(0x2cbc5444,param_1,auStack_118,iVar2 + 1);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbc53d4,0x2cb8629c,0x2cd2d5ec);
    return 0;
  }
  return 1;
}


