// FUN_0c3dd6f0 @ 0xc3dd6f0  (thumb)

void FUN_0c3dd6f0(int *param_1,undefined4 *param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == (undefined4 *)0x2ccf2e2c) {
    uVar2 = FUN_0c3dd260(param_1,param_4);
  }
  else {
    if (param_2 != (undefined4 *)0x2ccf2fc4) {
      if (param_2 == (undefined4 *)0x2cd464bc) {
        if (param_4[8] == '\x02') {
          FUN_0c130d20(7,0x2cb7f450,0x2cb7f368);
          uRam2010b2dc = 0;
          uRam2010b2d8 = 0;
        }
        else if (param_4[8] == '\x03') {
          FUN_0c130d20(6,0x2cb7f47c,0x2cb7f368);
          uRam2010b2d4 = 0;
          uRam2010b2d0 = 0;
        }
      }
      else if (param_2 == (undefined4 *)0x2ccdb920) {
        FUN_0c130d20(6,0x2cb7f488,0x2cb7f368,*(undefined4 *)(param_4 + 8));
        iVar3 = param_1[8];
        uStack_28 = 0;
        iStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        FUN_0c141fe0(1,&uStack_28);
        uVar2 = iStack_20 / 1000000;
        func_0x0c4c8470(iVar3,uStack_28 * 0x7d,uStack_28 * 1000 + uVar2,
                        ((iStack_24 +
                         ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                          (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                         (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                        ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar2),param_4[8]);
      }
      else {
        if (param_2 != (undefined4 *)0x2cdc30c0) {
          return;
        }
        if (*param_4 == '\x02') {
          (**(code **)(*param_1 + 0xc))();
          FUN_0c130d20(6,0x2cb7f4d4,0x2cb7f368);
        }
        else if (*param_4 == '\x03') {
          (**(code **)(*param_1 + 8))();
          FUN_0c130d20(6,0x2cb7f4e4,0x2cb7f368,param_1[9]);
        }
      }
      goto LAB_0c3dd73e;
    }
    if (param_3 == 0) {
      uVar2 = FUN_0c3dd34c(param_1,param_4);
    }
    else {
      if (param_3 != 3) {
        FUN_0c130d20(4,0x2cb7f440,0x2cb7f368,param_3);
        goto LAB_0c3dd73e;
      }
      uVar4 = FUN_0c67e7f8(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      iVar3 = *(int *)(param_4 + 8) + -0x800000;
      uVar2 = func_0x0c4c8098(0,param_1[8],*(undefined4 *)(param_4 + 0x18),(int)uVar4,
                              (int)((ulonglong)uVar4 >> 0x20),iVar3,iVar3,iVar3,iVar3,
                              *(undefined4 *)(param_4 + 0x18),0);
    }
  }
  if (1 < uVar2) {
    FUN_0c130d20(4,0x2cb7f4f8,0x2cb7f368,*param_2,uVar2);
    return;
  }
LAB_0c3dd73e:
  uVar1 = func_0x0c4c7cc8(param_1[8]);
  uVar2 = FUN_0c39d9f4();
  if ((uVar2 == 0) && (uVar2 = uVar1, uVar1 != 0)) {
    uVar2 = 1;
  }
  *(char *)((int)param_1 + 0x2b) = (char)uVar2;
  if (*(byte *)((int)param_1 + 0x2a) == uVar2) {
    return;
  }
  FUN_0c3dd448(param_1,uVar2);
  return;
}


