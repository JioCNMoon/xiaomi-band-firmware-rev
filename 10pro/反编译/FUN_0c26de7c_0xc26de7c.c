// FUN_0c26de7c @ 0xc26de7c  (thumb)

undefined4
FUN_0c26de7c(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
            uint param_7,int param_8,uint param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_154 [40];
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  FUN_0c27bb54(&uStack_168);
  iVar5 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0x84);
  uVar2 = *(uint *)(param_1 + 0x80);
  if (iVar1 < 0) {
    if (param_3 != 0 || param_4 != 0) {
      bVar10 = CARRY4(param_3,param_7);
      param_7 = param_3 + param_7;
      param_8 = param_4 + param_8 + (uint)bVar10;
      uStack_16c = param_5 + param_9;
      iVar9 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
      goto LAB_0c26e086;
    }
    iVar9 = *(int *)(param_1 + 0x58);
    if (param_7 == 0 && param_8 == 0) goto LAB_0c26def0;
    uStack_16c = param_5 + param_9;
    iVar1 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
    if (iVar9 != 0) goto LAB_0c26df04;
    iVar6 = 0;
LAB_0c26df38:
    *(int *)(param_1 + 0x58) = iVar6 + 1;
    iVar9 = iVar1;
    if (param_8 < (int)(uint)(param_7 == 0)) goto LAB_0c26dfec;
  }
  else {
    iVar9 = 0x7fffffff;
    uVar8 = -uVar2 - 1;
    uVar4 = param_3 + param_7;
    param_4 = param_4 + param_8 + (uint)CARRY4(param_3,param_7);
    iVar6 = 0x7fffffff - iVar1;
    if ((int)((iVar6 - param_4) - (uint)(uVar8 < uVar4)) < 0 ==
        (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)(uVar8 < uVar4)))) {
      param_7 = uVar2 + uVar4;
      param_8 = iVar1 + param_4 + (uint)CARRY4(uVar2,uVar4);
      uVar4 = param_5 + param_9;
      param_6 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
      if ((int)((iVar6 - param_6) - (uint)(uVar8 < uVar4)) < 0 ==
          (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(uVar8 < uVar4)))) {
        uStack_16c = uVar2 + uVar4;
        iVar9 = iVar1 + param_6 + (uint)CARRY4(uVar2,uVar4);
      }
      else {
        uStack_16c = 0xffffffff;
      }
LAB_0c26e086:
      iVar6 = *(int *)(param_1 + 0x58);
      iVar1 = iVar9;
      if (iVar6 != 0) {
        if (param_7 == 0 && param_8 == 0) {
          iVar1 = FUN_0c27bba4(uStack_168,uStack_164,uStack_160,uStack_15c,
                               *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                               *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
          if (iVar1 < 100) {
            return 0;
          }
          uVar4 = *(uint *)(param_1 + 0x60);
          iVar6 = *(int *)(param_1 + 0x78);
          iVar1 = *(int *)(param_1 + 100);
          wakeup_next_send(&uStack_12c,0x100,0x2cb47ebc,iVar6 + -1,0x2cc124d0);
          uVar7 = 1000000 / (iVar6 + -2);
          uVar2 = *(uint *)(param_1 + 0x88);
          iVar6 = *(int *)(param_1 + 0x8c);
          *(undefined4 *)((int)&uStack_12c + iVar6) = uRam2cb47ec4;
          auStack_128[iVar6] = uRam2cb47ec8;
          *(undefined1 *)((int)&uStack_12c + *(uint *)((uVar2 % 200) * 4 + 0x2ccf6cdc) / uVar7) =
               0x23;
          *(undefined1 *)
           ((int)&uStack_12c + *(uint *)(((uVar2 + 5) % 200) * 4 + 0x2ccf6cdc) / uVar7) = 0x23;
          uVar8 = *(uint *)(((uVar2 + 0xf) % 200) * 4 + 0x2ccf6cdc);
          *(undefined1 *)
           ((int)&uStack_12c + *(uint *)(((uVar2 + 10) % 200) * 4 + 0x2ccf6cdc) / uVar7) = 0x23;
          uVar3 = *(undefined4 *)(param_1 + 0x7c);
          *(undefined1 *)((int)&uStack_12c + uVar8 / uVar7) = 0x23;
          FUN_0c12b954(&uStack_12c,uVar3);
          uVar2 = *(int *)(param_1 + 0x88) + 2;
          if (199 < uVar2) {
            uVar2 = *(int *)(param_1 + 0x88) - 0xc6;
          }
          bVar10 = iVar1 != iVar9;
          bVar11 = uVar4 != uStack_16c;
          *(uint *)(param_1 + 0x88) = uVar2;
          if (bVar10 || bVar11) {
            uVar4 = *(uint *)(param_1 + 0x90);
          }
          iVar1 = *(int *)(param_1 + 0x8c);
          if (bVar10 || bVar11) {
            iVar1 = iVar1 + uVar4;
          }
          *(int *)(param_1 + 0x8c) = iVar1;
          iVar6 = *(int *)(param_1 + 0x78) + -6;
          if (iVar1 < iVar6) {
            if (iVar1 < 0) {
              *(undefined4 *)(param_1 + 0x8c) = 0;
              *(undefined4 *)(param_1 + 0x90) = 1;
            }
          }
          else {
            *(int *)(param_1 + 0x8c) = iVar6;
            *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
          }
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          goto LAB_0c26dfec;
        }
        goto LAB_0c26df04;
      }
      goto LAB_0c26df38;
    }
    uVar4 = param_5 + param_9;
    param_6 = param_6 + param_10 + (uint)CARRY4(param_5,param_9);
    if ((int)((iVar6 - param_6) - (uint)(uVar8 < uVar4)) < 0 ==
        (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(uVar8 < uVar4)))) {
      uStack_16c = uVar2 + uVar4;
      param_7 = 0xffffffff;
      iVar1 = iVar1 + param_6 + (uint)CARRY4(uVar2,uVar4);
      param_8 = iVar9;
      if (*(int *)(param_1 + 0x58) == 0) {
        iVar6 = 0;
        goto LAB_0c26df38;
      }
LAB_0c26df04:
      if (*(int *)(param_1 + 100) == iVar1 && *(uint *)(param_1 + 0x60) == uStack_16c) {
        return 0;
      }
      iVar9 = FUN_0c27bba4(uStack_168,uStack_164,uStack_160,uStack_15c,
                           *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                           *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
      if ((iVar9 < 100) &&
         ((int)((iVar1 - param_8) - (uint)(uStack_16c < param_7)) < 0 !=
          (SBORROW4(iVar1,param_8) != SBORROW4(iVar1 - param_8,(uint)(uStack_16c < param_7))))) {
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x58);
      goto LAB_0c26df38;
    }
    iVar9 = *(int *)(param_1 + 0x58);
LAB_0c26def0:
    if (iVar9 != 0) {
      param_7 = 0xffffffff;
      uStack_16c = 0xffffffff;
      iVar1 = 0x7fffffff;
      param_8 = 0x7fffffff;
      goto LAB_0c26df04;
    }
    param_7 = 0xffffffff;
    iVar1 = 0x7fffffff;
    *(undefined4 *)(param_1 + 0x58) = 1;
    uStack_16c = 0xffffffff;
    param_8 = iVar1;
  }
  iVar9 = iVar1;
  if (*(int *)(param_1 + 100) != iVar1 || *(uint *)(param_1 + 0x60) != uStack_16c) {
    uVar12 = FUN_0c67de50(uStack_16c,iVar1);
    uVar2 = uStack_16c;
    if ((int)((iVar1 - param_8) - (uint)(uStack_16c < param_7)) < 0 !=
        (SBORROW4(iVar1,param_8) != SBORROW4(iVar1 - param_8,(uint)(uStack_16c < param_7)))) {
      iVar1 = param_8;
      uVar2 = param_7;
    }
    uVar13 = FUN_0c67de50(uVar2,iVar1);
    uVar12 = _fusion_center_update_image
                       ((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                        (int)((ulonglong)uVar13 >> 0x20));
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    _fusion_async_cb((int)uVar12,uVar3,0,0x40590000);
    iVar6 = *(int *)(param_1 + 0x78) + -7;
    uVar13 = FUN_0c67ddd8(iVar6);
    _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar3);
    iVar1 = FUN_0c67e40c();
    if (0xff < iVar1) {
      iVar1 = 0x100;
    }
    func_0x0c4c8980(&uStack_12c,0x23,iVar1);
    *(undefined1 *)((int)&uStack_12c + iVar1) = 0;
    wakeup_next_send(auStack_154,0x28,0x2cb47ecc,iVar6);
    FUN_0c254ea8(*(undefined4 *)(param_1 + 0x7c),auStack_154,&uStack_12c);
  }
LAB_0c26dfec:
  FUN_0c12b678(*(undefined4 *)(param_1 + 0x7c));
  *(uint *)(param_1 + 0x60) = uStack_16c;
  *(int *)(param_1 + 100) = iVar9;
  *(undefined4 *)(param_1 + 0x68) = uStack_168;
  *(undefined4 *)(param_1 + 0x6c) = uStack_164;
  *(undefined4 *)(param_1 + 0x70) = uStack_160;
  *(undefined4 *)(param_1 + 0x74) = uStack_15c;
  if (*(char *)(iVar5 + 0x1ae) != '\0') {
    *(undefined1 *)(iVar5 + 0x1ae) = 0;
    FUN_0c24167c(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}


