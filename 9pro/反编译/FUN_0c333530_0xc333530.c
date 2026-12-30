// FUN_0c333530 @ 0xc333530  (thumb)

void FUN_0c333530(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x17)) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x100;
    FUN_0c331858(4,param_1,*(undefined4 *)(param_1 + 8),1);
  }
  *(undefined2 *)(param_1 + 0xe) = 5;
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0x7f;
  FUN_0c331858(2,param_1,*(undefined4 *)(param_1 + 8),0);
  puVar1 = puRam200d5140;
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x13) < 0) {
    uVar2 = FUN_0c4264d8(*(undefined4 *)(param_1 + 8));
    FUN_0c30ef08(puVar1,&UNK_0c3b3c09,&UNK_0c3b3c09,uVar2,0xc);
  }
  if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
    FUN_0c330ffc(*(undefined4 *)*puRam200d5140,*(undefined4 *)(param_1 + 8),0);
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xfffc;
  }
  return;
}


