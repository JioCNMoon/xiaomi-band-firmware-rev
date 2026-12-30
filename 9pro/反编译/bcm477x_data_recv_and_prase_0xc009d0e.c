// bcm477x_data_recv_and_prase @ 0xc009d0e  (thumb)

void bcm477x_data_recv_and_prase(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    uStack_14 = param_2;
    uVar1 = LD2OS_writeFile();
    if (param_1 == 0x50) {
      FUN_0c006454(0x302b,(int)&uStack_14 + 2);
      if (param_2 == 0) {
        uVar3 = uStack_14._2_2_ | 0x2880;
      }
      else {
        uVar3 = uStack_14._2_2_ & 0xdf7f | 0x800;
      }
      uVar2 = 0x302b;
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
    }
    else {
      FUN_0c006454(0x303e,(int)&uStack_14 + 2);
      if (param_2 == 0) {
        uVar3 = uStack_14._2_2_ | 0x2880;
      }
      else {
        uVar3 = uStack_14._2_2_ & 0xdf7f | 0x800;
      }
      uVar2 = 0x303e;
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
    }
    FUN_0c006504(uVar2);
    BreamHelper_EnableBlindGalSearch(uVar1);
  }
  return;
}


