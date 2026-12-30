// FUN_0c336430 @ 0xc336430  (thumb)

ushort FUN_0c336430(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)*(byte *)(param_2 + 8);
  if ((int)((uint)*(ushort *)(param_2 + 10) << 0x18) < 0) {
    if (param_3 == 0) {
      if (*(ushort *)(param_2 + 4) < uVar2) {
        *(undefined2 *)(param_2 + 8) = 0;
        uVar1 = FUN_0c33640c(0,uVar2,(uint)*(ushort *)(param_1 + 0x10) +
                                     (uint)*(byte *)(param_2 + 0xe) * 0x10000,
                             (uint)*(ushort *)(param_1 + 0x10),param_4);
        FUN_0c3319d2(param_1,param_2,uVar1);
      }
      uVar2 = 0;
    }
    else {
      *(undefined2 *)(param_2 + 8) = 0;
    }
  }
  return uVar2;
}


