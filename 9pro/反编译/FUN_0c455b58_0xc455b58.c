// FUN_0c455b58 @ 0xc455b58  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c455b30) */
/* WARNING: Removing unreachable block (ram,0x0c455b38) */

int FUN_0c455b58(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  int unaff_r9;
  uint *unaff_r10;
  uint *puVar7;
  int *unaff_r11;
  int in_r12;
  uint uVar8;
  bool in_CY;
  longlong lVar9;
  
  if (((int)((0x20c49b - param_1) - (uint)!in_CY) < 0 !=
       (SBORROW4(0x20c49b,param_1) != SBORROW4(0x20c49b - param_1,(uint)!in_CY))) ||
     (((int)((param_1 + 0x20c49c) - (uint)(param_4 < 0x5a1cac0a)) < 0 ==
       (SBORROW4(param_1,-0x20c49c) != SBORROW4(param_1 + 0x20c49c,(uint)(param_4 < 0x5a1cac0a))) &&
      (uVar2 = (param_2 - in_r12) / 1000, uVar8 = (uint)((ulonglong)param_4 * 1000),
      (int)(uint)(uVar2 + uVar8 < *(uint *)(unaff_r5 + 0x1dc)) <=
      (int)(param_1 * 1000 + (int)((ulonglong)param_4 * 1000 >> 0x20) +
           ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar8)))))) {
    *(byte *)(unaff_r4 + 0x20b) = *(byte *)(unaff_r4 + 0x20b) | 8;
    FUN_0c44decc();
  }
  do {
    while( true ) {
      while( true ) {
        iVar5 = *(int *)(unaff_r7 + 0x24);
        *(int *)(unaff_r7 + 0xc) = iVar5;
        if (iVar5 != 0) {
          *(int *)(unaff_r5 + 0x8a0) = iVar5;
          puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar1 = *(undefined4 *)(unaff_r7 + 0xc);
          if (unaff_r11[-0x3b] != 0) {
            ignore_messages_by_action(unaff_r11[-0x3b],unaff_r7 + 0x38,0x2e);
            *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x2cc);
            FUN_0c4550f0(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x68);
            FUN_0c12d600();
            lVar9 = FUN_0c1242f4();
            if (*(int *)(unaff_r11[-0x3b] + 0x1c) != 0) {
              lVar9 = lVar9 + (ulonglong)(uint)-(int)(lVar9 >> 0x3f);
              iVar5 = (int)((ulonglong)lVar9 >> 0x20);
              lVar9 = CONCAT44(iVar5 >> 1,(uint)lVar9 >> 1 | iVar5 * -0x80000000);
            }
            *(longlong *)unaff_r10 = lVar9;
            FUN_0c12445c();
            iVar5 = FUN_0c44decc();
            if (((iVar5 != 7) || (*(int *)(unaff_r4 + (*(int *)(unaff_r7 + 8) + 0x4e) * 4) == -1))
               && (unaff_r9 == 0)) {
              unaff_r9 = iVar5;
            }
          }
        }
        do {
          puVar7 = unaff_r10;
          unaff_r10 = puVar7 + 2;
          if (unaff_r6 != 0) {
            FUN_0c1242f4();
            if (extraout_r1 < 0) {
              FUN_0c12f298();
              return 0x1c;
            }
            if (((unaff_r9 != 0) && (*(int *)(unaff_r4 + 0x138) == -1)) &&
               (*(int *)(unaff_r4 + 0x13c) == -1)) {
              iVar5 = FUN_0c44decc();
              if (iVar5 == 0) {
                return 0;
              }
              uVar6 = *(undefined4 *)(unaff_r4 + 0x2cc);
              *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r5 + 0x714);
              *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
              FUN_0c4550f0(*(undefined4 *)(unaff_r7 + 0x24),unaff_r7 + 0x68);
              FUN_0c12f298();
              if (*(int *)(unaff_r5 + 0x8a0) != 0x6e) {
                return unaff_r9;
              }
              return 0x1c;
            }
            goto LAB_0c455a5c;
          }
          unaff_r6 = 1;
          unaff_r11 = unaff_r11 + 1;
          iVar5 = *unaff_r11;
        } while (iVar5 == -1);
        *(undefined4 *)(unaff_r7 + 8) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        iVar5 = FUN_0c451e08(0xffffffff,iVar5,0,0);
        if (iVar5 != 0) break;
        uVar2 = *(uint *)(unaff_r4 + 0x210);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x30);
        uVar8 = *(uint *)(unaff_r7 + 0x28) - uVar2;
        iVar5 = (*(int *)(unaff_r7 + 0x2c) - *(int *)(unaff_r4 + 0x214)) -
                (uint)(*(uint *)(unaff_r7 + 0x28) < uVar2);
        if ((int)((0x20c49b - iVar5) - (uint)(0xa5e353f6 < uVar8)) < 0 ==
            (SBORROW4(0x20c49b,iVar5) != SBORROW4(0x20c49b - iVar5,(uint)(0xa5e353f6 < uVar8)))) {
          if ((int)((iVar5 + 0x20c49c) - (uint)(uVar8 < 0x5a1cac0a)) < 0 ==
              (SBORROW4(iVar5,-0x20c49c) != SBORROW4(iVar5 + 0x20c49c,(uint)(uVar8 < 0x5a1cac0a))))
          {
            uVar4 = (uint)((ulonglong)uVar8 * 1000);
            uVar3 = (*(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r4 + 0x218)) / 1000;
            uVar2 = uVar3 + uVar4;
            iVar5 = iVar5 * 1000 + (int)((ulonglong)uVar8 * 1000 >> 0x20) +
                    ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar4);
          }
          else {
            iVar5 = -0x80000000;
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 0xffffffff;
          iVar5 = 0x7fffffff;
        }
        uVar8 = puVar7[3];
        if ((int)((iVar5 - uVar8) - (uint)(uVar2 < *unaff_r10)) < 0 ==
            (SBORROW4(iVar5,uVar8) != SBORROW4(iVar5 - uVar8,(uint)(uVar2 < *unaff_r10)))) {
          FUN_0c12d600();
          *(undefined4 *)(unaff_r7 + 0x24) = 0x6e;
        }
      }
      if ((iVar5 == 2) || ((int)((uint)*(byte *)(unaff_r4 + 0x20a) << 0x1a) < 0)) break;
      if (iVar5 << 0x1d < 0) {
        FUN_0c4547f0(*unaff_r11,unaff_r7 + 0x24);
      }
    }
    iVar5 = FUN_0c4547f0(*unaff_r11,unaff_r7 + 0x24);
  } while (iVar5 == 0);
  *(undefined4 *)(unaff_r4 + 0x130) = *(undefined4 *)(unaff_r4 + 0x13c);
  *(undefined4 *)(unaff_r4 + 0x48) = *(undefined4 *)(unaff_r4 + 0x50);
  iVar5 = *(int *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r4 + 0x13c) = 0xffffffff;
  iVar5 = unaff_r4 + iVar5 * 4;
  if (*(int *)(iVar5 + 0x138) != -1) {
    FUN_0c476050();
    *(undefined4 *)(iVar5 + 0x138) = 0xffffffff;
  }
  iVar5 = FUN_0c455564();
  if (iVar5 == 0) {
    if (*unaff_r8 == '\0') {
LAB_0c455a5c:
      iVar5 = 0;
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x204) = 1;
      *unaff_r8 = '\x01';
      run_next_cb(unaff_r7 + 0x10);
      FUN_0c126a10();
      get_same_rules_item();
      *(int *)(unaff_r5 + 0xcc0) = *(int *)(unaff_r5 + 0xcc0) + 1;
    }
  }
  return iVar5;
}


