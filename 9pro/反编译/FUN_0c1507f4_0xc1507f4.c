// FUN_0c1507f4 @ 0xc1507f4  (thumb)

undefined8
FUN_0c1507f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(param_6,param_5);
  uVar12 = CONCAT44(param_2,param_3);
  if (param_4 != -7) {
    uVar12 = startup_upgrade_fail_cb();
    param_4 = (int)((ulonglong)uVar12 >> 0x20);
    if (param_4 == 6) {
      FUN_0c14c0d0(param_1,6,param_5,param_6);
      piVar9 = (int *)0x0;
      goto LAB_0c15084e;
    }
  }
  uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
  piVar9 = (int *)uVar12;
  if (param_6 != -7) {
    uVar13 = startup_upgrade_fail_cb(param_1,uVar2,param_5,param_6);
    uVar2 = (uint)((ulonglong)uVar13 >> 0x20);
    if (uVar2 == 6) {
      FUN_0c14c0d0(param_1,6,piVar9,param_4);
      piVar9 = (int *)0x0;
      param_4 = 6;
      goto LAB_0c15084e;
    }
  }
  uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar8 = (int)uVar13;
  if ((*(uint *)(iVar8 + 4) & 0x7fffffff) == 0) {
LAB_0c1508cc:
    FUN_0c14c0d0(param_1,uVar2,iVar8,uVar10);
  }
  else {
    if ((*piVar9 == 1) &&
       (-1 < (int)((uint)(*(byte *)((int)piVar9 + 7) ^ *(byte *)(iVar8 + 7)) << 0x18))) {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(piVar9);
      uVar6 = piVar9[1] & 0x7fffffff;
      uVar5 = *(uint *)(iVar8 + 4) & 0x7fffffff;
      if ((uVar6 + uVar5 << (uint)(*(byte *)(iVar8 + 7) >> 7)) +
          (0x11 - (uint)(*(byte *)((int)piVar9 + 7) >> 7)) <= uVar2) {
        if (*(char *)((int)piVar9 + 7) < '\0') {
          func_0x0c4349f0((int)piVar9 + uVar6 * 2 + 0x10,iVar8 + 0x10,uVar5 << 1);
          uVar2 = *(uint *)(iVar8 + 4) & 0x7fffffff;
          piVar9[1] = piVar9[1] & 0x80000000U | (piVar9[1] & 0x7fffffffU) + uVar2 & 0x7fffffff;
        }
        else {
          func_0x0c4349f0((int)piVar9 + uVar6 + 0x10,iVar8 + 0x10);
          uVar2 = *(uint *)(iVar8 + 4) & 0x7fffffff;
          uVar5 = (piVar9[1] & 0x7fffffffU) + uVar2;
          piVar9[1] = piVar9[1] & 0x80000000U | uVar5 & 0x7fffffff;
          *(undefined1 *)((int)piVar9 + uVar5 + 0x10) = 0;
        }
        goto LAB_0c1508cc;
      }
    }
    iVar11 = (piVar9[1] & 0x7fffffffU) + (*(uint *)(iVar8 + 4) & 0x7fffffff);
    if (iVar11 < 0x40000000) {
      cVar1 = -((char)(*(byte *)(iVar8 + 7) | *(byte *)((int)piVar9 + 7)) >> 7);
      uVar12 = FUN_0c14e8a0(param_1,iVar11,cVar1);
      iVar3 = (int)uVar12;
      if (iVar3 == 0) {
        iVar11 = 6;
      }
      else {
        iVar7 = iVar3 + 0x10;
        if (cVar1 == '\0') {
          func_0x0c4349f0(iVar7,piVar9 + 4);
          func_0x0c4349f0((piVar9[1] & 0x7fffffffU) + iVar7,iVar8 + 0x10,
                          *(uint *)(iVar8 + 4) & 0x7fffffff);
          *(undefined1 *)(iVar3 + iVar11 + 0x10) = 0;
          uVar4 = extraout_r1_00;
        }
        else {
          nuttx_audio_opus_decode_open(iVar7,piVar9,piVar9[1] & 0x7fffffff);
          nuttx_audio_opus_decode_open
                    (iVar7 + piVar9[1] * 2,iVar8,*(uint *)(iVar8 + 4) & 0x7fffffff);
          uVar4 = extraout_r1_01;
        }
        uVar12 = CONCAT44(uVar4,iVar3);
        iVar11 = -7;
      }
    }
    else {
      uVar12 = FUN_0c14da0e(param_1,0x2c65e02f);
      iVar11 = (int)((ulonglong)uVar12 >> 0x20);
    }
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar12 >> 0x20),piVar9,param_4);
    FUN_0c14c0d0(param_1,extraout_r1,iVar8,uVar10);
    piVar9 = (int *)uVar12;
    param_4 = iVar11;
  }
LAB_0c15084e:
  return CONCAT44(param_4,piVar9);
}


