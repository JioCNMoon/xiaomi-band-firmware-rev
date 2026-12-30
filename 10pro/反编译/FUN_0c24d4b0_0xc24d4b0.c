// FUN_0c24d4b0 @ 0xc24d4b0  (thumb)

uint FUN_0c24d4b0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined8 uStack_28;
  
  if (((-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) &&
      (bVar1 = *(byte *)(param_1 + 0x65f), (bVar1 & 2) == 0)) &&
     (iVar2 = FUN_0c261220(param_3,0x2cb40720,0xf), iVar2 != 0)) {
    iVar2 = FUN_0c26145c(param_3 + 0xf,bVar1 & 2,10,&uStack_28);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x88) = (undefined4)uStack_28;
      *(undefined4 *)(param_1 + 0x8c) = uStack_28._4_4_;
      *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_28;
      *(undefined4 *)(param_1 + 0x94) = uStack_28._4_4_;
      return 0;
    }
    if (iVar2 != 1) {
      FUN_0c23f74c(param_1,0x2cb434dc);
      return 8;
    }
    if (*(int *)(param_1 + 0x480) != 0 || *(int *)(param_1 + 0x484) != 0) {
      FUN_0c23f74c(param_1,0x2cb41ca0);
      return 0x3f;
    }
    FUN_0c23bb1c(param_2,2);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
      return 0;
    }
    FUN_0c23f820(param_1,0x2cb434bc);
    return 0;
  }
  iVar2 = FUN_0c261220(param_3,0x2cb42fd4,0xd);
  if (iVar2 != 0) {
    pcVar6 = (char *)launcher(param_3);
    if (pcVar6 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar6 != '\0') {
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xd1c));
      *(char **)(param_1 + 0xd1c) = pcVar6;
      return 0;
    }
    (*pcRam200c9aec)();
    return 0;
  }
  if (*(char *)(param_2 + 0x311) == '\n') {
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
      iVar2 = FUN_0c24b5a0(param_3,0x2cb40750,0x11,0x2cb434fc,10);
      if (iVar2 != 0) {
        FUN_0c23bb1c(param_2,0);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c23f820(param_1,0x2cb43508);
        return 0;
      }
      cVar8 = *(char *)(param_2 + 0x311);
      if (cVar8 == '\v') goto LAB_0c24d656;
LAB_0c24d6a0:
      if (cVar8 != '\n') goto LAB_0c24d4f2;
    }
    iVar2 = FUN_0c24b5a0(param_3,0x2cb40730,0xb,0x2cb434fc,10);
    if (iVar2 != 0) {
      FUN_0c23bb1c(param_2,0);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
        return 0;
      }
      FUN_0c23f820(param_1,0x2cb43558);
      return 0;
    }
  }
  else if (*(char *)(param_2 + 0x311) == '\v') {
LAB_0c24d656:
    if ((int)((uint)*(byte *)(param_2 + 0x1c0) << 0x1f) < 0) {
      iVar2 = FUN_0c24b5a0(param_3,0x2cb40750,0x11,0x2cc08884,5);
      if (iVar2 != 0) {
        FUN_0c23bb1c(param_2,1);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c)) {
          return 0;
        }
        FUN_0c23f820(param_1,0x2cb43534);
        return 0;
      }
      cVar8 = *(char *)(param_2 + 0x311);
      goto LAB_0c24d6a0;
    }
  }
LAB_0c24d4f2:
  iVar2 = FUN_0c24b5a0(param_3,0x2cb40730,0xb,0x2cc08884,5);
  if (iVar2 != 0) {
    FUN_0c23bb1c(param_2,2);
    return 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) {
    iVar2 = FUN_0c261220(param_3,0x2cb4073c,0x12);
    if (iVar2 != 0) {
      uVar5 = FUN_0c23c50c(param_1,param_3 + 0x12,1);
      if (uVar5 != 0) {
        return uVar5;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1a) < 0) {
        return 0;
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65d) << 0x1a)) {
        return 0;
      }
      FUN_0c23bb1c(param_2,1);
      *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 0x40;
      return 0;
    }
    bVar1 = *(byte *)(param_1 + 0x126);
    if ((((bVar1 & 0x10) == 0) && (iVar2 = FUN_0c261220(param_3,0x2cb43580,0x11), iVar2 != 0)) &&
       (*(int *)(param_1 + 0x4c8) != 0)) {
      uVar5 = FUN_0c23c50c(param_1,param_3 + 0x11,bVar1 & 0x10);
      return uVar5;
    }
  }
  iVar2 = FUN_0c261220(param_3,0x2cb43594,0xc);
  if (iVar2 != 0) {
    uStack_28 = 0;
    FUN_0c26145c(param_3 + 0xc,0,10,&uStack_28);
    if ((uStack_28 == 0) && (lVar14 = FUN_0c25a198(param_3 + 0xc), lVar14 != -1)) {
      uStack_28 = FUN_0c131664(0);
      uStack_28 = lVar14 - uStack_28;
    }
    *(longlong *)(param_1 + 0xd28) = uStack_28;
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1b) < 0) {
    if ((*(int *)(param_1 + 0x668) != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0)) {
LAB_0c24d544:
      iVar2 = FUN_0c261220(param_3,0x2cb41748,0xb);
      if (iVar2 != 0) {
        iVar2 = *(int *)(param_1 + 0xcc0);
        if (iVar2 == 0) {
          iVar2 = *(int *)(param_2 + 0x50);
        }
        if (((*(int *)(*(int *)(param_2 + 0x1c4) + 0x44) << 0x1e < 0) ||
            (iVar7 = FUN_0c2611c0(0x2cb4162c,iVar2), iVar7 != 0)) ||
           (iVar7 = func_0x0c4c9518(iVar2,0x2cb42b3c), iVar7 == 0)) {
          bVar9 = true;
        }
        else {
          iVar7 = func_0x0c4c9518(iVar2,0x2cb431d4);
          bVar9 = iVar7 == 0;
        }
        FUN_0c25fcb0(param_1,2);
        FUN_0c23c934(param_1,*(undefined4 *)(param_1 + 0x668),1,0,param_3 + 0xb,iVar2,
                     *(undefined4 *)(param_1 + 0xc2c),bVar9);
        FUN_0c25fcd8(param_1,2);
        return 0;
      }
      goto LAB_0c24d716;
    }
  }
  else {
    iVar2 = FUN_0c261220(param_3,0x2cb435a4,0xe);
    if (iVar2 != 0) {
      pbVar3 = (byte *)(param_3 + 0xe);
      bVar1 = *(byte *)(param_3 + 0xe);
      while (uVar5 = (uint)bVar1, uVar5 != 0) {
        if (uVar5 - 0x30 < 10) {
          iVar2 = FUN_0c26145c(pbVar3,0,10,param_1 + 0xd8);
          if (iVar2 != 0) {
            return 0;
          }
          if (*(int *)(param_1 + 0xbfc) != *(int *)(param_1 + 0xdc) ||
              *(int *)(param_1 + 0xbf8) != *(int *)(param_1 + 0xd8)) {
            return 0;
          }
          *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 2;
          return 0;
        }
        if (uVar5 == 0x2a) break;
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      }
      *(undefined4 *)(param_1 + 0xbf8) = 0;
      *(undefined4 *)(param_1 + 0xbfc) = 0;
      return 0;
    }
    if ((*(int *)(param_1 + 0x668) != 0) && ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1a) < 0))
    goto LAB_0c24d544;
LAB_0c24d716:
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x126) << 0x1b)) &&
        (iVar2 = FUN_0c261220(param_3,0x2cb435b4,0xe), iVar2 != 0)) &&
       ((*(char *)(param_1 + 0x390) != '\0' || ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x19) < 0)
        ))) {
      uVar13 = FUN_0c25a198(param_3 + 0xe);
      *(undefined8 *)(param_1 + 0x100) = uVar13;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x65b) << 0x19)) {
        return 0;
      }
      *(undefined8 *)(param_1 + 0xd00) = uVar13;
      return 0;
    }
  }
  iVar2 = FUN_0c261220(param_3,0x2cb406f8,0x11);
  if ((iVar2 != 0) && (iVar2 = *(int *)(param_1 + 0xe0), iVar2 == 0x191)) {
LAB_0c24d8ca:
    iVar7 = launcher(param_3);
    if (iVar7 == 0) {
      return 0x1b;
    }
    uVar5 = FUN_0c24b180(param_1,iVar2 == 0x197,iVar7);
    (*pcRam200c9aec)(iVar7);
    return uVar5;
  }
  iVar2 = FUN_0c261220(param_3,0x2cb4070c,0x13);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xe0);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 == 0x197) goto LAB_0c24d8ca;
  }
  if (((iVar2 - 300U < 100) && (iVar2 = FUN_0c261220(param_3,0x2cb435c4,9), iVar2 != 0)) &&
     (*(int *)(param_1 + 0x10c) == 0)) {
    pcVar6 = (char *)launcher(param_3);
    if (pcVar6 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar6 == '\0') {
      (*pcRam200c9aec)();
    }
    else {
      *(char **)(param_1 + 0x10c) = pcVar6;
      if ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1b) < 0) {
        iVar2 = (*pcRam200c9ae4)();
        *(int *)(param_1 + 0x110) = iVar2;
        if (iVar2 == 0) {
          return 0x1b;
        }
        uVar5 = FUN_0c24a50c(param_1,param_2);
        if (uVar5 == 0) {
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) | 2;
          return 0;
        }
        return uVar5;
      }
    }
  }
  else {
    if (((*(int *)(param_1 + 0x66c) == 0) ||
        (iVar2 = FUN_0c261220(param_3,0x2cb435d0,0x1a), iVar2 == 0)) ||
       (-1 < *(int *)(*(int *)(param_2 + 0x1c4) + 0x4c) << 0x1f)) {
      if (*(int *)(param_1 + 0x670) == 0) {
        iVar2 = *(int *)(param_2 + 0x1c4);
      }
      else {
        iVar7 = FUN_0c261220(param_3,0x2cb43608,8);
        iVar2 = *(int *)(param_2 + 0x1c4);
        if ((iVar7 != 0) && (*(int *)(iVar2 + 0x4c) << 0x1f < 0)) {
          if (*(char *)(param_2 + 0x311) == '\x1e') {
            uVar12 = 0x20;
          }
          else if (*(char *)(param_2 + 0x311) == '\x14') {
            uVar12 = 0x10;
          }
          else {
            uVar12 = 8;
          }
          uVar10 = *(undefined4 *)(param_1 + 0x670);
          uVar11 = *(undefined4 *)(param_2 + 0x50);
          uVar4 = FUN_0c26d2fc(*(undefined4 *)(param_2 + 0x300));
          uVar5 = FUN_0c233ec4(param_1,uVar10,param_3 + 8,uVar12,uVar11,uVar4);
          return uVar5;
        }
      }
      return *(ushort *)(iVar2 + 0x46) & 4;
    }
    iVar2 = FUN_0c249e08(*(undefined4 *)(param_1 + 0x66c),*(undefined4 *)(param_2 + 0x50),
                         param_3 + 0x1a);
    if ((iVar2 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb435ec);
    }
  }
  return 0;
}


