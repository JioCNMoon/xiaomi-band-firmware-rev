//  @ 0xc043014  (thumb)

undefined4 FUN_0c043014(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == param_4) {
    if (param_3 == (int *)0x0) {
      return 0xffffffea;
    }
    func_0x0c4349c0(param_3,0,0x70);
    *param_3 = 1 << *(sbyte *)(param_1 + 0x21);
    param_3[1] = 1 << *(sbyte *)(param_1 + 0x22);
    param_3[2] = iRam200b3758;
  }
  else {
    if (param_2 <= param_4) {
      if (param_2 == 0x501) {
        if (param_3 != (int *)0x0) {
          iVar1 = func_0x0c06ec18(0);
          *param_3 = iVar1;
          return 0;
        }
      }
      else {
        if (param_2 != 0x50e) {
          return 0xffffffe7;
        }
        if (param_3 != (int *)0x0) {
          *param_3 = iRam200b3758 <<
                     ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x21) & 0xff);
          param_3[1] = 1 << *(sbyte *)(param_1 + 0x21);
          *(undefined1 *)(param_3 + 4) = 0;
          param_3[2] = 0;
          param_3[3] = 0;
          return 0;
        }
      }
      return 0xffffffea;
    }
    if (param_2 == 0x603) {
      uVar2 = record_file_read_parse(param_1,0x603,0,0,iRam200b3758);
      return uVar2;
    }
    if (param_2 != 0x60a) {
      return 0xffffffe7;
    }
    *(undefined1 *)param_3 = 0xff;
  }
  return 0;
}


