// FUN_0ca36ef4 @ 0xca36ef4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0ca36ef4(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_49;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 auStack_2b [7];
  
  uStack_49 = 0;
  if (iRam2012e188 == 0) {
    iRam2012e188 = 1;
    uRam2012e178 = 0xffffffff;
    uRam2012e17c = 0xffffffff;
    uRam2012e180 = 0xffffffff;
    uRam2012e184 = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar1 = (**(code **)(param_1 + 0x8c))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 200),&uStack_38,0x10,
                       &uStack_49);
    goto LAB_0ca37014;
  }
  iVar1 = (**(code **)(param_1 + 0x8c))
                    (param_1,param_2,param_3,*(undefined4 *)(param_1 + 200),&uStack_38,0x10,0);
  if (param_3 == 0) goto LAB_0ca37014;
  FUN_0ca2f0b4(param_3,&uStack_40);
  uVar2 = FUN_0ca2f184(param_3,auStack_30,&uStack_40);
  FUN_0ca2f0b4(param_3 + 0x100,&uStack_40);
  uVar3 = FUN_0ca2f184(param_3 + 0x100,auStack_2b,&uStack_40);
  if ((int)uVar2 < 1) {
    if (uVar2 != 0) {
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfb4d8,param_2);
      }
      *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe84) + 1;
      if ((int)uVar3 < 1) goto LAB_0ca37076;
LAB_0ca36fa0:
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,_FUN_0ca371f8,param_2);
      }
      *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
      goto LAB_0ca36fb4;
    }
    if (0 < (int)uVar3) goto LAB_0ca36fa0;
    if (uVar3 != 0) goto LAB_0ca37078;
  }
  else {
    if ((int)(uRam200ee68c << 1) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb4a0,param_2);
    }
    *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
    if (0 < (int)uVar3) goto LAB_0ca36fa0;
LAB_0ca37076:
    if (uVar3 != 0) {
LAB_0ca37078:
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,_FUN_0ca37204,param_2);
      }
      *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe84) + 1;
    }
LAB_0ca36fb4:
    iVar4 = *(int *)(param_1 + 0xfc);
    param_2 = param_2 / *(uint *)(param_1 + 0xc);
    iVar5 = *(int *)(param_1 + 0x104) + param_2;
    if ((iVar5 < iVar4) || (*(int *)(param_1 + 0x100) < iVar5)) {
      if ((int)(uRam200ee68c << 1) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfa4bc);
      }
      FUN_0ca2d04c(0x2ccfa4f8,0x1e);
      iVar4 = *(int *)(param_1 + 0xfc);
    }
    iVar4 = *(int *)(param_1 + 0x144) + (iVar5 - iVar4) * 8;
    *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 1;
    if ((uRam200ee68c & 0x40000010) != 0) {
      FUN_0ca4ef40(6,0,_FUN_0ca371f4,param_2);
    }
    if ((int)(uVar2 | uVar3) < 0) {
      uStack_49 = 3;
      goto LAB_0ca37014;
    }
    if ((uVar2 | uVar3) != 0) {
      uStack_49 = 2;
      goto LAB_0ca37014;
    }
  }
  uStack_49 = 1;
LAB_0ca37014:
  if (iVar1 != 0) {
    if (param_4 != (uint *)0x0) {
      iVar1 = FUN_0ca3ae70(uStack_34);
      param_4[5] = 0;
      param_4[6] = (uint)(iVar1 < 7);
      *(undefined1 *)(param_4 + 4) = uStack_49;
      iVar1 = FUN_0ca4ed90(0x2012e178,&uStack_38,0x10);
      *param_4 = (uint)(iVar1 != 0);
      if (iVar1 != 0) {
        uStack_3c = CONCAT13(uStack_2c,CONCAT12(uStack_2d,uStack_32));
        uStack_40 = uStack_38;
        FUN_0ca2f37c(param_1,&uStack_40);
        FUN_0ca2f37c(param_1,&uStack_3c);
        uStack_48 = uStack_40;
        uStack_44 = uStack_3c;
        iVar1 = FUN_0ca36df0(&uStack_48);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            *(int *)(param_1 + 0xe8c) = *(int *)(param_1 + 0xe8c) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0xe88) = *(int *)(param_1 + 0xe88) + 1;
        }
        param_4[1] = uStack_44 & 0x3ffff;
        param_4[2] = uStack_48 & 0xfffff;
        param_4[3] = uStack_48 >> 0x16;
        if (0x3ff < *(uint *)(param_1 + 200)) {
          param_4[3] = uStack_48 >> 0x16 | (uStack_44 >> 0x1e) << 10;
        }
        param_4[7] = ((uStack_48 >> 0x10) << 0x1a) >> 0x1e;
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}


