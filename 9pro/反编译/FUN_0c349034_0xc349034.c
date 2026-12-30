// FUN_0c349034 @ 0xc349034  (thumb)

undefined4 FUN_0c349034(undefined4 param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  if (1 < param_2) {
    uVar1 = FUN_0c065b16(*param_3);
    uVar2 = FUN_0c065b16(param_3[1]);
    if (((uVar1 - 1 < 0xd) && (uVar4 = (uVar2 & 0xffff) - 0x14, (uVar4 & 0xffff) < 0x15)) &&
       ((int)((0x100005U >> (uVar4 & 0xff)) << 0x1f) < 0)) {
      uVar4 = (uint)uVar1 * 5 + 0x967;
      uStack_12 = (undefined2)uVar2;
      uStack_14 = (undefined2)uVar4;
      iVar3 = FUN_0c3413d0(7);
      if (iVar3 != 0) {
        FUN_0c06b0e8(7,0x2c703412,0x2c704d67,uVar4 & 0xffff,uVar2 & 0xffff);
      }
      (**(code **)(iRam200d55ec + 0xe8))(uRam200d55e4,&uStack_14,1);
      return 0;
    }
  }
  return 0xffffffff;
}


