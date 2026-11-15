// newSelected @ 0xc3336e4  (thumb)

int newSelected(byte param_1,undefined2 *param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c32a6cc(param_4,param_3,*param_2,1);
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar4 = (uint)(ushort)param_2[3];
  uVar3 = *(undefined4 *)(*piRam200d5140 + (param_1 + 2) * 4);
  uVar5 = (uint)*(byte *)((int)param_4 + 0xf);
  if (*(char *)*param_4 != '\0') {
    if (uVar5 == 10) {
      uVar4 = uVar4 | 0x4000;
    }
    else if (uVar5 == 0xf) {
      uVar4 = uVar4 | 0x2000;
    }
    else {
      uVar4 = 1 << ((int)(uVar5 - 0x12) >> 2 & 0xffU) & 0xffffU | uVar4;
    }
    param_2[3] = (short)uVar4;
    if ((uVar4 & 0x7fff) == 0) {
      return 0;
    }
    FUN_0c333508();
    return 0;
  }
  if (uVar5 == 10) {
    uVar1 = 0xbfff;
  }
  else {
    if (uVar5 != 0xf) {
      uVar4 = uVar4 & ~(1 << ((int)(uVar5 - 0x12) >> 2 & 0xffU));
      goto LAB_0c33376a;
    }
    uVar1 = 0xdfff;
  }
  uVar4 = (uint)(param_2[3] & uVar1);
LAB_0c33376a:
  param_2[3] = (short)uVar4;
  if ((uVar4 & 0x7fff) == 0) {
    FUN_0c333682(uVar3,2);
  }
  return 0;
}


