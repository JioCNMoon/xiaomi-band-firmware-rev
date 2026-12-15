// FUN_0cbb3684 @ 0xcbb3684  (thumb)

int FUN_0cbb3684(byte param_1,undefined2 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_0cb996a4(param_4,param_3,*param_2,1);
  if (iVar1 == 0) {
    uVar3 = (uint)*(byte *)((int)param_4 + 0xf);
    iVar4 = *(int *)(*piRam2014fb30 + (param_1 + 2) * 4);
    uVar2 = (uint)(ushort)param_2[3];
    if (*(char *)*param_4 == '\0') {
      if (uVar3 == 10) {
        uVar2 = uVar2 & 0xffffbfff;
      }
      else if (uVar3 == 0xf) {
        uVar2 = uVar2 & 0xffffdfff;
      }
      else {
        uVar2 = uVar2 & ~(1 << ((int)(uVar3 - 0x12) >> 2 & 0xffU));
      }
      param_2[3] = (short)uVar2;
      if ((uVar2 & 0x7fff) == 0) {
        FUN_0cbb336c(iVar4,2);
      }
    }
    else {
      if (uVar3 == 10) {
        uVar2 = uVar2 | 0x4000;
      }
      else if (uVar3 == 0xf) {
        uVar2 = uVar2 | 0x2000;
      }
      else {
        uVar2 = 1 << ((int)(uVar3 - 0x12) >> 2 & 0xffU) & 0xffffU | uVar2;
      }
      param_2[3] = (short)uVar2;
      if ((uVar2 & 0x7fff) != 0) {
        if (*(short *)(iVar4 + 0xe) == 0) {
          *(undefined2 *)(iVar4 + 0xe) = 3;
          FUN_0cbb14ac(1,iVar4,*(undefined4 *)(iVar4 + 8));
        }
        else if (*(short *)(iVar4 + 0xe) != 3) {
          return 0;
        }
        FUN_0cbb32f4(iVar4);
      }
    }
  }
  return iVar1;
}


