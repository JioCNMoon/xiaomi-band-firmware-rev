// FUN_0c63e498 @ 0xc63e498  (thumb)

/* WARNING: Possible PIC construction at 0x0c63e5f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e600: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e58a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e500: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e51e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e52e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e772: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63e532) */
/* WARNING: Removing unreachable block (ram,0x0c63e53a) */
/* WARNING: Removing unreachable block (ram,0x0c63e542) */
/* WARNING: Removing unreachable block (ram,0x0c63e54a) */
/* WARNING: Removing unreachable block (ram,0x0c63e778) */
/* WARNING: Removing unreachable block (ram,0x0c63e77e) */
/* WARNING: Removing unreachable block (ram,0x0c63e550) */
/* WARNING: Removing unreachable block (ram,0x0c63e788) */
/* WARNING: Removing unreachable block (ram,0x0c63e556) */
/* WARNING: Removing unreachable block (ram,0x0c63e522) */
/* WARNING: Removing unreachable block (ram,0x0c63e504) */
/* WARNING: Removing unreachable block (ram,0x0c63e58e) */
/* WARNING: Removing unreachable block (ram,0x0c63e604) */
/* WARNING: Removing unreachable block (ram,0x0c63e5f4) */
/* WARNING: Removing unreachable block (ram,0x0c63e776) */

void FUN_0c63e498(int param_1,uint *param_2,int param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 auStack_60 [12];
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  iVar5 = (**(code **)(*(int *)(param_3 + 0x50) + 0x54))();
  if (iVar5 == 0) {
    if (param_1 != 5) {
      uVar6 = (**(code **)(*(int *)(param_3 + 0x50) + 0x60))();
      if (*(byte *)(param_3 + 0x54) != uVar6) {
        return;
      }
      goto LAB_0c63e4c8;
    }
LAB_0c63e4d6:
    if ((*(int *)(param_3 + 0x58) == 0) || (iVar5 = FUN_0c8a651c(), iVar5 == 0)) {
LAB_0c63e4c0:
      return;
    }
    iVar5 = *(int *)(param_3 + 0x58);
    if (((*(int *)(iVar5 + 0x14) == 0) ||
        (iVar13 = *(int *)(iVar5 + 0x14) + -1, *(int *)(iVar5 + 0x14) = iVar13, 0 < iVar13)) ||
       (*(int *)(iVar5 + 0x20) == 0)) {
      return;
    }
    iVar13 = norflash_calib_seq_pattern_valid_4();
    if ((iVar13 == 2) && (*(char *)(iVar5 + 0xf) != '\0')) {
      FUN_0c8daab8(0x2ccc3c64);
    }
    piVar8 = *(int **)(iVar5 + 0x20);
    FUN_0ca4ef40(6,0,0x2cccd500,0x2cccc978);
    if (*(char *)((int)piVar8 + 0x1d) == '\0') {
      return;
    }
    piVar10 = (int *)piVar8[1];
    *(int **)(*piVar8 + 4) = piVar10;
    *piVar10 = *piVar8;
    *piVar8 = 0;
    piVar8[1] = 0;
    *(undefined1 *)((int)piVar8 + 0x1d) = 0;
    puVar2 = piRam201178f4;
    *piVar8 = 0x201178f0;
    piVar8[1] = (int)puVar2;
    *piRam201178f4 = (int)piVar8;
    piRam201178f4 = piVar8;
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    uVar6 = uRam201178e4;
    for (piVar8 = (int *)iRam201178f8; piVar8 != (int *)0x201178f8; piVar8 = (int *)*piVar8) {
      uVar11 = piVar8[3];
      if ((0 < (int)uVar11) && ((int)uVar6 < (int)uVar11)) {
        uVar6 = uVar11;
      }
    }
    if (uRam201179d8 == uVar6) {
      return;
    }
    if (cRam20117d59 != '\x02') goto LAB_0c8d6e1a;
    uVar11 = uVar6 - uRam201179d8;
    bVar16 = CARRY4(uRam20117be0,uVar11);
    uRam20117be0 = uRam20117be0 + uVar11;
    iRam20117be4 = iRam20117be4 + ((int)uVar11 >> 0x1f) + (uint)bVar16;
    uVar17 = FUN_0c8fad24();
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    uVar11 = (uint)uVar17;
    uVar9 = uVar6 + uVar11;
    iVar13 = iVar5 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar11);
    if ((int)((iVar13 - iRam20117be4) - (uint)(uVar9 < uRam20117be0)) < 0 !=
        (SBORROW4(iVar13,iRam20117be4) !=
        SBORROW4(iVar13 - iRam20117be4,(uint)(uVar9 < uRam20117be0)))) {
      uRam20117be0 = uVar9;
      iRam20117be4 = iVar13;
    }
    iVar13 = FUN_0c278a10(0x20117be8);
    cVar3 = cRam20117d59;
    if (iVar13 == 0) {
      if (((int)uVar6 < (int)uRam201179d8) ||
         ((int)((iVar5 - iRam20117be4) - (uint)(uVar11 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar5,iRam20117be4) !=
          SBORROW4(iVar5 - iRam20117be4,(uint)(uVar11 < uRam20117be0))))) goto LAB_0c8d6e1a;
      iRam201179e4 = iRam201179e4 + 1;
      uStack_2c = 0x2ccccc8c;
      uStack_30 = 0x2ce00878;
      iStack_28 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,uRam20117aa0);
      }
    }
    else {
      if ((int)uRam201179d8 < (int)uVar6) goto LAB_0c8d6e1a;
      FUN_0c280a18(0x20117be8);
      if ((int)((iVar5 - iRam20117be4) - (uint)(uVar11 < uRam20117be0)) < 0 ==
          (SBORROW4(iVar5,iRam20117be4) !=
          SBORROW4(iVar5 - iRam20117be4,(uint)(uVar11 < uRam20117be0)))) {
        FUN_0c2789f0(uRam20117810);
        uStack_30 = 0;
        uStack_2c = 0;
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,0,0);
        goto LAB_0c8d6e1a;
      }
    }
    FUN_0c2789f0(uRam20117810);
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam20117be0 - uVar11,
                 (iRam20117be4 - iVar5) - (uint)(uRam20117be0 < uVar11));
LAB_0c8d6e1a:
    uStack_30 = 0x2ce00858;
    uRam201179d8 = uVar6;
    uStack_2c = uVar6;
    FUN_0ca4ef40(6,0,0x2ccccc9c,0x2cccc978);
    return;
  }
LAB_0c63e4c8:
  uVar4 = uRam2cc51f58;
  uVar7 = uRam2cc51f54;
  switch(param_1) {
  case 0:
    uVar6 = *param_2;
    uVar11 = param_2[1];
    uVar9 = ((uVar6 & 0xfffffff) + (uVar6 >> 0x1c | (uVar11 & 0xffffff) << 4) + (uVar11 >> 0x18) +
            ((int)uVar11 >> 0x1f & 0xdU)) % 0xf + ((int)uVar11 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar6 - uVar9) * 0xeeeeeeef;
    uVar14 = (uint)lVar1;
    iVar5 = ((uVar11 - ((int)uVar9 >> 0x1f)) - (uint)(uVar6 < uVar9)) * -0x11111111 +
            (uVar6 - uVar9) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
    if (iVar5 < 0) {
      bVar16 = 0xfffffffc < uVar14;
      uVar14 = uVar14 + 3;
      iVar5 = iVar5 + (uint)bVar16;
    }
    uVar15 = uVar14 >> 2 | iVar5 << 0x1e;
    uVar9 = iVar5 >> 2;
    uVar12 = (iVar5 >> 0x1f & 0xfffffff2U) +
             ((uVar14 >> 2 & 0xfffffff) + (uVar15 >> 0x1c | (uVar9 & 0xffffff) << 4) +
              (uVar9 >> 0x18) + (iVar5 >> 0x1f & 0xdU)) % 0xf;
    lVar1 = (ulonglong)(uVar15 - uVar12) * 0xeeeeeeef;
    uVar14 = (uint)lVar1;
    if ((int)(((uVar9 - ((int)uVar12 >> 0x1f)) - (uint)(uVar15 < uVar12)) * -0x11111111 +
              (uVar15 - uVar12) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
      uVar14 = uVar14 + 3;
    }
    iVar5 = FUN_0ca9dcb8(uVar6,uVar11,0xe10,0);
    if (iVar5 == 0) {
      FUN_0ca46938(param_3 + 0x179,0x20,0x2cc51f5c,uVar15 + (uVar14 >> 2) * -0x3c);
    }
    else {
      FUN_0ca46938(param_3 + 0x179,0x20,0x2cc51f70,iVar5);
    }
    break;
  case 1:
    uVar6 = (uint)(byte)*param_2;
    if (uVar6 != 0) {
      param_3 = param_3 + 0x60;
      goto SUB_0c596508;
    }
    *(undefined4 *)(param_3 + 0x179) = uRam2cc51f50;
    *(undefined4 *)(param_3 + 0x17d) = uVar7;
    *(undefined1 *)(param_3 + 0x181) = uVar4;
    break;
  case 2:
    param_3 = param_3 + 0xa0;
    iVar5 = func_0x0c596428(param_3);
    uVar6 = iVar5 + 1;
    goto SUB_0c596508;
  case 3:
    if ((*(int *)(param_3 + 0x58) != 0) && (iVar5 = FUN_0c8a651c(), iVar5 != 0)) {
      FUN_0c8a64dc(*(undefined4 *)(param_3 + 0x58));
    }
    uVar6 = 1;
    param_3 = param_3 + 0xc0;
SUB_0c596508:
    (*(code *)0x1c065829)(param_3,uVar6);
    return;
  case 4:
    auStack_60[0] = 0;
    uVar6 = param_2[1];
    uVar11 = param_2[2];
    uVar9 = param_2[3];
    *(uint *)(param_3 + 0x120) = *param_2;
    *(uint *)(param_3 + 0x124) = uVar6;
    *(uint *)(param_3 + 0x128) = uVar11;
    *(uint *)(param_3 + 300) = uVar9;
    uVar6 = param_2[5];
    uVar11 = param_2[6];
    uVar9 = param_2[7];
    *(uint *)(param_3 + 0x130) = param_2[4];
    *(uint *)(param_3 + 0x134) = uVar6;
    *(uint *)(param_3 + 0x138) = uVar11;
    *(uint *)(param_3 + 0x13c) = uVar9;
    uVar6 = param_2[9];
    uVar11 = param_2[10];
    uVar9 = param_2[0xb];
    *(uint *)(param_3 + 0x140) = param_2[8];
    *(uint *)(param_3 + 0x144) = uVar6;
    *(uint *)(param_3 + 0x148) = uVar11;
    *(uint *)(param_3 + 0x14c) = uVar9;
    uVar7 = (**(code **)(*(int *)(param_3 + 0x50) + 0x48))(auStack_60);
    *(undefined4 *)(param_3 + 0x170) = uVar7;
    *(undefined4 *)(param_3 + 0x174) = auStack_60[0];
    (*(code *)0x1c0658c5)(param_3 + 0x150,param_3 + 0x170);
    return;
  case 5:
    goto LAB_0c63e4d6;
  default:
    goto LAB_0c63e4c0;
  }
  (*(code *)0x1c065865)(param_3 + 0x80,param_3 + 0x179);
  return;
}


