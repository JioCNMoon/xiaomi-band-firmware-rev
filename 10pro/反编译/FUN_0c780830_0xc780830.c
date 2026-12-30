// FUN_0c780830 @ 0xc780830  (thumb)

ushort FUN_0c780830(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = (ushort)*(byte *)(param_2 + 8);
  if ((int)((uint)*(ushort *)(param_2 + 10) << 0x18) < 0) {
    if (param_3 == 0) {
      if (*(ushort *)(param_2 + 4) < uVar1) {
        *(undefined2 *)(param_2 + 8) = 0;
        uVar2 = ctrl_find_widget_by_id
                          (0,uVar1,(uint)*(ushort *)(param_1 + 0x10) +
                                   (uint)*(byte *)(param_2 + 0xe) * 0x10000);
        FUN_0c77ed2c(param_1,param_2,uVar2);
      }
      return 0;
    }
    *(undefined2 *)(param_2 + 8) = 0;
  }
  return uVar1;
}


