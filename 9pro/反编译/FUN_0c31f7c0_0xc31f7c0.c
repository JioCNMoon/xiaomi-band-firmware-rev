// FUN_0c31f7c0 @ 0xc31f7c0  (thumb)

void FUN_0c31f7c0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c071170(0x10);
  func_0x0c4349f0(iVar1,param_1,6);
  *(byte *)(iVar1 + 6) = (byte)(((uint)*(ushort *)(param_2 + 0x10) << 0x1a) >> 0x1b);
  *(undefined **)(iVar1 + 0xc) = &UNK_0c3a6991;
  *(undefined2 *)(iVar1 + 10) = 0x3de;
  *(undefined1 *)(iVar1 + 7) = 0;
  *(undefined1 *)(iVar1 + 8) = 0;
  FUN_0c30ef08(uRam200d5144,&UNK_0c3b8871,&UNK_0c38e351,iVar1,1);
  FUN_0c31f094(param_1,param_2,1);
  return;
}


