// FUN_0c59aab4 @ 0xc59aab4  (thumb)

void FUN_0c59aab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,char param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  
  func_0x0c4c9520(0x2011ee30,0,0x58);
  FUN_0c9da790(0x2011ee30,extraout_r1,param_1,param_2);
  FUN_0c9da7b0(0x2011ee30,param_3);
  FUN_0c9da7c0(0x2011ee30,param_4);
  FUN_0c9da7d0(0x2011ee30,param_5);
  FUN_0c9da820(0x2011ee30,param_6);
  FUN_0c9da810(0x2011ee30,&UNK_0c659dc5);
  FUN_0c9da878(0x2011ee30,0);
  FUN_0c9da888(0x2011ee30,0);
  FUN_0c9da7e0(0x2011ee30,0x2cbe430c);
  FUN_0c9da7f0(0x2011ee30,0x2cbe430c);
  puVar1 = (undefined4 *)func_0x0c4c7a40(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c4c9520(puVar1,0,0x10);
    uVar2 = func_0x0c4c7a40(0x10);
    *puVar1 = uVar2;
    func_0x0c4c9520(uVar2,0,0x10);
    *(undefined4 *)*puVar1 = param_1;
    *(undefined1 *)(puVar1 + 3) = 1;
    *(char *)((int)puVar1 + 0xd) = param_7;
    if (param_7 == '\x02') {
      FUN_0c9da830(0x2011ee30);
      FUN_0c4639fc(puVar1,param_8);
    }
    else {
      FUN_0c9da830(0x2011ee30,0);
    }
    FUN_0c9da858(0x2011ee30,puVar1);
    FUN_0c9da898(0x2011ee30);
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd3ca68,0x2cb47da8);
  return;
}


