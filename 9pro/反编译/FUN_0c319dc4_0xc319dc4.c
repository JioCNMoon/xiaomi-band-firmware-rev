// FUN_0c319dc4 @ 0xc319dc4  (thumb)

void FUN_0c319dc4(int *param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  param_2 = param_2 | *(ushort *)((int)param_1 + 0x72);
  *(ushort *)((int)param_1 + 0x72) = param_2;
  if ((param_2 & 3) == 3) {
    iVar1 = FUN_0c071170(0x78);
    func_0x0c4349c0(iVar1,0,0x78);
    func_0x0c4349f0(iVar1 + 100,*param_1 + 0x10,8);
    *(short *)(iVar1 + 0x6c) = (short)param_1[0x1d];
    *(undefined2 *)(iVar1 + 0x6e) = *(undefined2 *)((int)param_1 + 0x76);
    *(short *)(iVar1 + 0x70) = (short)param_1[0x1c];
    uVar2 = (uint)*(ushort *)((int)param_1 + 0x72) << 0x17;
    *(byte *)(iVar1 + 0x74) = (byte)(uVar2 >> 0x1f);
    func_0x0c4349f0(iVar1,param_1 + 6,0x2c,uVar2 >> 0x1f,param_4);
    func_0x0c4349f0(iVar1 + 0x2c,param_1 + 0x11);
    FUN_0c319cbc(param_1);
    (*(code *)param_1[5])(3,iVar1);
  }
  return;
}


