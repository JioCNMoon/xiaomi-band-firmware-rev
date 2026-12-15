// FUN_0c174a54 @ 0xc174a54  (thumb)

uint FUN_0c174a54(int param_1,int *param_2,uint param_3,undefined4 param_4,uint param_5,
                 byte *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_2c [2];
  
  uVar4 = 0;
  auStack_2c[0] = 0;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    do {
      if (*(char *)(param_1 + auStack_2c[0]) == '\0') break;
      (*pcRam2cd86af0)(param_1,auStack_2c);
      uVar4 = uVar4 + 1;
    } while (auStack_2c[0] < param_3);
  }
  iVar2 = FUN_0c17a2c4(param_3 + 1);
  if (iVar2 == 0) {
    return 0xffff;
  }
  iVar3 = FUN_0c17a2c4(uVar4 << 1);
  if (iVar3 != 0) {
    if (param_2 == (int *)0x0) {
      FUN_0c1744a4(param_1,0,param_3,param_4,iVar3,uVar4 & 0xffff);
      if (uVar4 == 0) {
        FUN_0c17a334(iVar3);
        goto LAB_0c174b2a;
      }
    }
    else {
      *param_2 = iVar2;
      FUN_0c1744a4(param_1,iVar2,param_3,param_4,iVar3,uVar4 & 0xffff);
      if (uVar4 == 0) {
        FUN_0c17a334(iVar3);
        return 0xffff;
      }
    }
    uVar5 = 0;
    do {
      uVar1 = *(ushort *)(iVar3 + uVar5 * 2);
      if ((uVar1 & 0x7fff) == param_5) {
        if (param_6 != (byte *)0x0) {
          *param_6 = (byte)(uVar1 >> 0xf);
        }
        FUN_0c17a334(iVar3);
        if (param_2 == (int *)0x0) {
          FUN_0c17a334(iVar2);
          return uVar5;
        }
        return uVar5;
      }
      uVar5 = uVar5 + 1 & 0xffff;
    } while (uVar5 < uVar4);
    FUN_0c17a334(iVar3);
    if (param_2 != (int *)0x0) {
      return 0xffff;
    }
  }
LAB_0c174b2a:
  FUN_0c17a334(iVar2);
  return 0xffff;
}


