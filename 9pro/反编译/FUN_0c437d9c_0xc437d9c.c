//  @ 0xc437d9c  (thumb)

int FUN_0c437d9c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  
  iVar1 = func_0x0c17fd9c(0x1e);
  if (iVar1 != 0) {
    uVar3 = 0x400 / ((uint)*(byte *)(param_1 + 2) * 4 + 6);
    *(short *)(iVar1 + 0x10) = (short)uVar3;
    iVar2 = func_0x0c17fd9c(uVar3 * 6);
    unaff_r4 = iVar1;
    if (iVar2 != 0) {
      *(int *)(iVar1 + 0x16) = iVar2;
      iVar2 = func_0x0c17fd9c((uint)*(ushort *)(iVar1 + 0x10) * (uint)*(byte *)(param_1 + 2) * 4);
      if (iVar2 != 0) {
        *(int *)(iVar1 + 0x1a) = iVar2;
        if (*(int *)(iVar1 + 0x16) != 0) {
          return iVar1;
        }
        goto LAB_0c437df0;
      }
    }
  }
  func_0x0c18b3bc();
LAB_0c437df0:
  func_0x0c18b3e0(2,0x2c75c53c,0x2c76ebbc,0x49,0x2c75c53c);
  if ((*(int *)(unaff_r4 + 0x16) != 0) || (*(int *)(unaff_r4 + 0x1a) != 0)) {
    func_0x0c17fdac();
  }
  func_0x0c17fdac(unaff_r4);
  return 0;
}


