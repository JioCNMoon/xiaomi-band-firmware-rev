// FUN_0c11d7e8 @ 0xc11d7e8  (thumb)

int FUN_0c11d7e8(int param_1,uint param_2,int param_3,int *param_4)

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
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_49 = 0;
  if (iRam200eefd0 == 0) {
    iRam200eefd0 = 1;
    uRam200eefc0 = 0xffffffff;
    uRam200eefc4 = 0xffffffff;
    iRam200eefc8 = -1;
    iRam200eefcc = -1;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = (**(code **)(param_1 + 0x84))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xc0),&uStack_38,0x10,
                       &uStack_49);
    goto LAB_0c11d8fc;
  }
  iVar1 = (**(code **)(param_1 + 0x84))
                    (param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xc0),&uStack_38,0x10,0);
  if (param_3 == 0) goto LAB_0c11d8fc;
  FUN_0c1158f8(param_3,&uStack_40);
  uVar2 = FUN_0c1159c8(param_3,&uStack_30,&uStack_40);
  FUN_0c1158f8(param_3 + 0x100,&uStack_40);
  uVar3 = FUN_0c1159c8(param_3 + 0x100,(int)&uStack_2c + 1,&uStack_40);
  if ((int)uVar2 < 1) {
    if (uVar2 != 0) {
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb28688,param_2);
      }
      *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
      if ((int)uVar3 < 1) goto LAB_0c11d95c;
LAB_0c11d892:
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb286bc,param_2);
      }
      *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
      goto LAB_0c11d8a4;
    }
    if (0 < (int)uVar3) goto LAB_0c11d892;
    if (uVar3 != 0) goto LAB_0c11d95e;
  }
  else {
    if ((int)(uRam200c8568 << 1) < 0) {
      FUN_0c130d20(6,0x2cb28650,param_2);
    }
    *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
    if (0 < (int)uVar3) goto LAB_0c11d892;
LAB_0c11d95c:
    if (uVar3 != 0) {
LAB_0c11d95e:
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb286f4,param_2);
      }
      *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
    }
LAB_0c11d8a4:
    param_2 = param_2 / *(uint *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0xf4);
    iVar5 = *(int *)(param_1 + 0xfc) + param_2;
    if ((iVar5 < iVar4) || (*(int *)(param_1 + 0xf8) < iVar5)) {
      if ((int)(uRam200c8568 << 1) < 0) {
        FUN_0c130d20(6,0x2cb2766c,iVar5);
      }
      FUN_0c114418(0x2cb276a8,0x1e);
      iVar4 = *(int *)(param_1 + 0xf4);
    }
    iVar4 = *(int *)(param_1 + 0x13c) + (iVar5 - iVar4) * 8;
    *(byte *)(iVar4 + 3) = *(byte *)(iVar4 + 3) | 1;
    if ((uRam200c8568 & 0x40000010) != 0) {
      FUN_0c130d20(6,0x2cb28728,param_2);
    }
    if ((int)(uVar2 | uVar3) < 0) {
      uStack_49 = 3;
      goto LAB_0c11d8fc;
    }
    if ((uVar2 | uVar3) != 0) {
      uStack_49 = 2;
      goto LAB_0c11d8fc;
    }
  }
  uStack_49 = 1;
LAB_0c11d8fc:
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      iVar1 = FUN_0c121604(uStack_34 & 0xff);
      iVar4 = 0;
      *(undefined1 *)(param_4 + 4) = uStack_49;
      uVar2 = uRam200eefc0;
      param_4[5] = 0;
      param_4[6] = (uint)(iVar1 < 7);
      if ((((uVar2 != uStack_38) || (uRam200eefc4 != uStack_34)) || (iRam200eefc8 != uStack_30)) ||
         (iRam200eefcc != uStack_2c)) {
        iVar4 = 1;
      }
      *param_4 = iVar4;
      if (iVar4 != 0) {
        uStack_3c = (uint)CONCAT12(uStack_30._3_1_,uStack_34._2_2_) | uStack_2c << 0x18;
        uStack_40 = uStack_38;
        FUN_0c115bc0(param_1,&uStack_40);
        FUN_0c115bc0(param_1,&uStack_3c);
        uStack_48 = uStack_40;
        uStack_44 = uStack_3c;
        iVar1 = FUN_0c11d6e4(&uStack_48);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0xe80) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + 1;
        }
        param_4[1] = uStack_44 & 0x3ffff;
        param_4[2] = uStack_48 & 0xfffff;
        param_4[3] = uStack_48 >> 0x16;
        if (0x3ff < *(uint *)(param_1 + 0xc0)) {
          param_4[3] = uStack_48 >> 0x16 | (uStack_44 >> 0x1e) << 10;
        }
        param_4[7] = ((uStack_48 >> 0x10) << 0x1a) >> 0x1e;
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}


