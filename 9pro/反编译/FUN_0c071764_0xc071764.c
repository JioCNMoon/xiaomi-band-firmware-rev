// FUN_0c071764 @ 0xc071764  (thumb)

undefined4 FUN_0c071764(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uStack_14;
  
  if (param_2 == param_4) {
    FUN_0c070524();
    FUN_0c49ab8c(1,&uStack_14,3);
    FUN_0c070a40(param_1);
    if (param_3 == (int *)0x0) {
      return 0xffffffea;
    }
    FUN_0c068350(param_3 + 3,0x61,0x2c5e5e9d,uStack_14 & 0xffffff);
    *param_3 = 1 << *(sbyte *)(param_1 + 0x23);
    param_3[1] = 1 << *(sbyte *)(param_1 + 0x22);
    param_3[2] = (uint)*(ushort *)(param_1 + 0x20);
LAB_0c0717ea:
    uVar1 = 0;
  }
  else {
    if (param_2 == param_4 || param_2 < param_4) {
      if (param_2 == 0x50d) goto LAB_0c0717ea;
      if (param_2 == 0x50e) {
        if (param_3 == (int *)0x0) {
          return 0xffffffea;
        }
        *param_3 = (uint)*(ushort *)(param_1 + 0x20) <<
                   ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x23) & 0xff);
        param_3[1] = 1 << *(sbyte *)(param_1 + 0x23);
        *(undefined1 *)(param_3 + 4) = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        return 0;
      }
    }
    else if (param_2 == 0x603) {
      uVar1 = FUN_0c071700(param_1,0x603,0,0,*(undefined2 *)(param_1 + 0x20));
      return uVar1;
    }
    uVar1 = 0xffffffe7;
  }
  return uVar1;
}


