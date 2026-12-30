// FUN_0c2c030c @ 0xc2c030c  (FUN_0c3a2658)

undefined4 FUN_0c2c030c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)*param_1;
  iVar4 = *piVar2;
  iVar5 = piVar2[1];
  func_0x0c2cada4(iVar4,1,param_3,piVar2,param_4);
  if ((iVar4 != 0) && (iVar5 != 0)) {
    func_0x0c2beba8(iVar4,iVar5);
  }
  param_1[2] = *(int *)(iVar4 + 300);
  param_1[3] = *(int *)(iVar4 + 0x130);
  uVar3 = (uint)*(byte *)(iVar4 + 0x17b);
  uVar1 = uVar3 & 2;
  if (((int)(uVar3 << 0x1d) < 0) || (*(short *)(iVar4 + 0x174) != 0)) {
    uVar1 = uVar1 | 1;
  }
  if (*(char *)(iVar4 + 0x17c) == '\x10') {
    uVar1 = uVar1 | 4;
  }
  param_1[4] = (int)(uVar3 << 0x1f) >> 0x1f & 8U | uVar1;
  if (((int)(uVar1 << 0x1e) < 0) && ((*(ushort *)(iVar4 + 0x33e) & 0x8042) == 2)) {
    param_1[5] = param_1[5] | 1;
  }
  if (*(char *)(iVar4 + 0x17b) == '\0') {
    uVar1 = 1 << *(sbyte *)(iVar4 + 0x17c);
  }
  else {
    if (*(char *)(iVar4 + 0x17b) != '\x03') {
      param_1[6] = 0x100;
      return 1;
    }
    uVar1 = (uint)*(ushort *)(iVar4 + 0x16c);
  }
  if (0xff < uVar1) {
    uVar1 = 0x100;
  }
  param_1[6] = uVar1;
  return 1;
}


