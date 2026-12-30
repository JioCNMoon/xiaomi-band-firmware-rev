// FUN_0c25a864 @ 0xc25a864  (thumb)

void FUN_0c25a864(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  
  uVar2 = uRam2cb444ec;
  uVar1 = uRam2cb444e8;
  if (param_4 < (int)(uint)(param_3 == 0)) {
    *param_1 = uRam2cb444e4;
    param_1[1] = uVar1;
    *(undefined1 *)(param_1 + 2) = uVar2;
    return;
  }
  if (-param_4 < (int)(uint)(359999 < param_3)) {
    lVar11 = FUN_0c67e758(param_3,param_4,0x15180,0);
    if (-param_4 < (int)(uint)(86399999 < param_3)) {
      wakeup_next_send(param_1,9,0x2cb44514,86399999,lVar11);
      return;
    }
    lVar11 = lVar11 * -0x15180 + CONCAT44(param_4,param_3);
    FUN_0c67e758((int)lVar11,(int)((ulonglong)lVar11 >> 0x20),0xe10,0);
    wakeup_next_send(param_1,9,0x2cb44504);
    return;
  }
  uVar12 = FUN_0c67e758(param_3,param_4,0xe10,0);
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  uVar5 = (uint)uVar12;
  uVar4 = uVar5 * -0xe10 + param_3;
  uVar8 = param_4 + ((((((iVar3 - (iVar3 << 3 | uVar5 >> 0x1d)) - (uint)(uVar5 < uVar5 * 8)) * 0x20
                       | uVar5 * -7 >> 0x1b) - iVar3) - (uint)(uVar5 * -0xe0 < uVar5)) * 0x10 |
                    uVar5 * -0xe1 >> 0x1c) + (uint)CARRY4(uVar5 * -0xe10,param_3);
  uVar9 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
          ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
  lVar11 = (ulonglong)(uVar4 - uVar9) * 0xeeeeeeef;
  uVar5 = (uint)lVar11;
  iVar3 = ((uVar8 - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9)) * -0x11111111 +
          (uVar4 - uVar9) * -0x11111112 + (int)((ulonglong)lVar11 >> 0x20);
  if (iVar3 < 0) {
    bVar10 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar3 = iVar3 + (uint)bVar10;
  }
  uVar5 = uVar5 >> 2;
  uVar9 = uVar5 | iVar3 << 0x1e;
  iVar3 = iVar3 >> 2;
  uVar6 = uVar9 + uVar5 * -0x10;
  uVar7 = uVar6 * 4;
  wakeup_next_send(param_1,9,0x2cb444f0,uVar4,uVar12,uVar9,iVar3,uVar7 + uVar4,
                   uVar8 + (((iVar3 - (iVar3 << 4 | uVar9 >> 0x1c)) - (uint)(uVar9 < uVar5 * 0x10))
                            * 4 | uVar6 >> 0x1e) + (uint)CARRY4(uVar7,uVar4));
  return;
}


