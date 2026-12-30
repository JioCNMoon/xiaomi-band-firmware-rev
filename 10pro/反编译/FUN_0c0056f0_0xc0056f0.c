// FUN_0c0056f0 @ 0xc0056f0  (thumb)

undefined4 FUN_0c0056f0(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  
  uStack_28 = param_1;
  uStack_24 = param_2;
  iStack_20 = param_3;
  FUN_0c004ce4(param_1,&uStack_28);
  if (uStack_28 < param_4) {
    uVar3 = 2;
  }
  else {
    uVar2 = *(uint *)(param_1 * 4 + 0x200b1068);
    if ((int)(uVar2 << 0xd) < 0) {
      uVar3 = 0x32;
    }
    else if ((uVar2 & 0x20000) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0xa2;
    }
    create_delete_btn(param_1);
    uVar2 = FUN_0c0041fe(param_1,param_3,param_4);
    Gxf(param_1,6,0);
    FUN_0c00446c(param_1,param_2);
    Gxf(param_1,uVar3,param_2);
    while (uVar2 != 0) {
      param_3 = param_3 + (param_4 - uVar2);
      uVar1 = FUN_0c004144(param_1,param_3,uVar2);
      param_4 = uVar2;
      uVar2 = uVar1;
    }
    FUN_0c004250(param_1);
    if ((**(char **)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) == -0x7b) &&
       (FUN_0c004ce4(param_1,&uStack_24), param_4 < uStack_24)) {
      FUN_0c0291f0(0x1c2);
    }
    uVar3 = FUN_0c004ee8(param_1,param_5);
    WelchPsd(param_1);
  }
  return uVar3;
}


