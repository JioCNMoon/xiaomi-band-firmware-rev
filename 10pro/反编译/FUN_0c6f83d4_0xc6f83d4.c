// FUN_0c6f83d4 @ 0xc6f83d4  (thumb)

undefined4 FUN_0c6f83d4(uint *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (((param_1 != (uint *)0x0) && (4 < param_3)) &&
     (bVar1 = *param_2, *param_1 = (uint)bVar1, bVar1 != 0)) {
    uVar2 = FUN_0c6f7ff2(*(undefined2 *)(param_2 + 1));
    param_1[1] = uVar2;
    uVar2 = (uint)param_2[3];
    param_1[2] = uVar2;
    bVar1 = param_2[4];
    param_1[3] = (uint)bVar1;
    if (uVar2 < 0x11) {
      if (uVar2 != 0) {
        func_0x0c4c8db0(param_1 + 4,param_2 + 5,uVar2,(uint)bVar1,param_4);
      }
      return 1;
    }
  }
  return 0;
}


