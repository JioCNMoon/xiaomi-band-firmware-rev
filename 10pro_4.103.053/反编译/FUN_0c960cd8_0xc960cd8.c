// FUN_0c960cd8 @ 0xc960cd8  (thumb)

int FUN_0c960cd8(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0c983d1c(0x2ce0e34c,0x2cced2e4);
  if (*param_1 != 0xe) {
    return -0x16;
  }
  if (*(byte *)(param_1 + 10) != param_3) {
    if (param_3 == 0) {
      FUN_0ca6c348(0,param_1 + 0xe);
      iVar3 = FUN_0c960c4c(param_1,0x32,1);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_0c9fdf8c(1000);
      *(undefined1 *)((int)param_1 + 0x6d) = 1;
      *(undefined1 *)(param_1 + 10) = 0;
      FUN_0c9614b0(param_1 + 0x1c,*param_1,0,0);
      *(undefined1 *)((int)param_1 + 0x6d) = 0;
    }
    else {
      iVar3 = FUN_0c960c4c(param_1,0x32,1);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_0c9fdf8c(1000);
      iVar3 = FUN_0c960618(param_1,0x30,&uStack_30,1);
      if (iVar3 < 0) {
        return iVar3;
      }
      uStack_30._0_1_ = (byte)uStack_30 & 0x60 | 0x20;
      iVar3 = FUN_0c960c4c(param_1,0x30);
      if (iVar3 < 0) {
        return iVar3;
      }
      bVar2 = *(byte *)(param_1 + 0xd);
      iVar3 = FUN_0c960618(param_1,0x31,&uStack_30,1);
      if (iVar3 < 0) {
        return iVar3;
      }
      bVar1 = (byte)uStack_30 & 0xe0;
      uStack_30 = CONCAT31(uStack_30._1_3_,bVar1 | bVar2 & 0x1f);
      iVar3 = FUN_0c960c4c(param_1,0x31,bVar1 | bVar2 & 0x1f);
      if (iVar3 == 0) {
        FUN_0c9fdf8c(8000);
      }
      else if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_0c960618(param_1,0x31,&uStack_30,1);
      if (-1 < iVar3) {
        uStack_30 = uStack_30 | 0x80;
        FUN_0c960c4c(param_1,0x31);
      }
      uVar5 = param_1[0xb];
      if (uVar5 != 0) {
        uVar4 = (uint)param_1[0xc] / uVar5;
        if (*(uint *)(param_1[0x1a] + 0xc) <= (uint)param_1[0xc] / uVar5) {
          uVar4 = *(uint *)(param_1[0x1a] + 0xc);
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        if (0xf < uVar4) {
          uVar4 = 0x10;
        }
        param_1[0xc] = uVar4 * uVar5;
        FUN_0c983d1c(0x2ce0e34c,0x2cced2f0,uVar4,uVar4 * uVar5,uVar5);
      }
      FUN_0ca61a5c(2,&uStack_30);
      iVar3 = iStack_2c +
              ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
      uVar5 = iStack_28 / 1000;
      param_1[0x14] = uStack_30 * 1000000 + uVar5;
      param_1[0x15] =
           iStack_2c +
           (((iVar3 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar3) -
           (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
           (uint)CARRY4(uStack_30 * 999999,uStack_30) +
           ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar5);
      FUN_0ca6c144(0,param_1 + 0xe,0xc9606b9,param_1,(uint)param_1[0xc] / 100,0);
      *(undefined1 *)(param_1 + 10) = 1;
      *(undefined1 *)((int)param_1 + 0x6d) = 1;
    }
  }
  return 0;
}


