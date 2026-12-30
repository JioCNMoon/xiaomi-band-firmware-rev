// FUN_0c0a925c @ 0xc0a925c  (thumb)

ushort FUN_0c0a925c(int param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
                   byte *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint auStack_2c [2];
  
  uVar4 = 0;
  auStack_2c[0] = 0;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    do {
      if (*(char *)(param_1 + auStack_2c[0]) == '\0') break;
      (*pcRam2cce5c78)(param_1,auStack_2c);
      uVar4 = uVar4 + 1;
    } while (auStack_2c[0] < param_3);
  }
  iVar2 = FUN_0c0adaa8(param_3 + 1);
  if (iVar2 != 0) {
    iVar3 = FUN_0c0adaa8(uVar4 << 1);
    if (iVar3 != 0) {
      if (param_2 == (int *)0x0) {
        FUN_0c0a8d84(param_1,0,param_3,param_4,iVar3,uVar4 & 0xffff);
        if (param_6 != (byte *)0x0) {
          *param_6 = (byte)((ushort)*(undefined2 *)(iVar3 + param_5 * 2) >> 0xf);
        }
        FUN_0c0adae4(iVar2);
      }
      else {
        *param_2 = iVar2;
        FUN_0c0a8d84(param_1,iVar2,param_3,param_4,iVar3,uVar4 & 0xffff);
        if (param_6 != (byte *)0x0) {
          *param_6 = (byte)((ushort)*(undefined2 *)(iVar3 + param_5 * 2) >> 0xf);
        }
      }
      uVar1 = *(ushort *)(iVar3 + param_5 * 2);
      FUN_0c0adae4(iVar3);
      return uVar1 & 0x7fff;
    }
    FUN_0c0adae4(iVar2);
  }
  return 0xffff;
}


