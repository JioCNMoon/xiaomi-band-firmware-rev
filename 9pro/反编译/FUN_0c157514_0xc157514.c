// FUN_0c157514 @ 0xc157514  (thumb)

undefined4 FUN_0c157514(void)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int in_r3;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  char in_ZR;
  undefined8 uVar8;
  
code_r0x0c157514:
  if (in_ZR != '\0') {
    in_r3 = in_r3 + 2;
  }
  if (in_ZR != '\0') {
    *(int *)(unaff_r7 + 4) = in_r3;
  }
LAB_0c157518:
  *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 4) + 1;
  if (unaff_r6 != 0x60) {
    *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) + 1;
  }
LAB_0c15743c:
  pbVar2 = *(byte **)(unaff_r5 + 0x3c);
  pbVar4 = *(byte **)(unaff_r7 + 4);
  if (pbVar2 <= pbVar4) goto joined_r0x0c157574;
  uVar6 = (uint)*pbVar4;
  if (uVar6 < 0x20) {
    if (*(int *)(unaff_r5 + 0x40) == 0) goto joined_r0x0c157574;
    if (unaff_r6 == 0x60) {
      if (uVar6 == 0xd) {
        if (pbVar4[1] == 10) {
          *(byte **)(unaff_r7 + 4) = pbVar4 + 1;
          uVar6 = 10;
        }
        else {
          uVar6 = 10;
        }
      }
    }
    else if ((uVar6 == 10) || (uVar6 == 0xd)) goto joined_r0x0c157574;
  }
  in_r3 = *(int *)(unaff_r7 + 4);
  pbVar4 = (byte *)(in_r3 + 1);
  *(byte **)(unaff_r7 + 4) = pbVar4;
  if (unaff_r6 == uVar6) {
LAB_0c157490:
    unaff_r10[6] = uVar6;
    *unaff_r10 = 0xffffff81;
    uVar8 = FUN_0c14efb0(unaff_r7 + 0x10);
    puVar5 = *(undefined4 **)(unaff_r7 + 0x4c);
    uVar3 = *(undefined4 *)(unaff_r7 + 4);
    *(undefined8 *)(unaff_r10 + 4) = uVar8;
    *puVar5 = uVar3;
    return unaff_r9;
  }
  if (uVar6 == 0x24) {
    if ((*(char *)(in_r3 + 1) == '{') && (unaff_r6 == 0x60)) {
      *(int *)(unaff_r7 + 4) = in_r3 + 2;
      goto LAB_0c157490;
    }
    goto LAB_0c15754a;
  }
  if (uVar6 != 0x5c) {
    if (0x7f < uVar6) {
      uVar6 = switch_watchface_position(in_r3,6,unaff_r7 + 0xc);
      if (0x10ffff < uVar6) goto joined_r0x0c157574;
      in_r3 = *(int *)(unaff_r7 + 0xc);
LAB_0c157504:
      *(int *)(unaff_r7 + 4) = in_r3;
    }
    goto LAB_0c15754a;
  }
  uVar7 = (uint)*(byte *)(in_r3 + 1);
  if (uVar7 == 0xd) {
    in_ZR = *(char *)(in_r3 + 2) == '\n';
    goto code_r0x0c157514;
  }
  if (uVar7 < 0xe) {
    if (uVar7 == 0) {
      if (pbVar2 <= pbVar4) goto joined_r0x0c157574;
LAB_0c157502:
      in_r3 = in_r3 + 2;
      uVar6 = uVar7;
      goto LAB_0c157504;
    }
    if (uVar7 == 10) goto LAB_0c157518;
  }
  else if (((uVar7 == 0x27) || (uVar7 == 0x5c)) || (uVar7 == 0x22)) goto LAB_0c157502;
  if (uVar7 - 0x30 < 10) {
    if (*(int *)(unaff_r5 + 0x40) != 0) {
      if ((-1 < (int)((uint)*(byte *)(*(int *)(unaff_r5 + 0x40) + 0x6e) << 0x1f)) &&
         (unaff_r6 != 0x60)) goto LAB_0c1575a0;
      if ((uVar7 == 0x30) && (9 < *(byte *)(in_r3 + 2) - 0x30)) {
        uVar6 = 0;
        *(int *)(unaff_r7 + 4) = in_r3 + 2;
        goto LAB_0c15754a;
      }
    }
joined_r0x0c157574:
    if (unaff_r8 != 0) {
      common_ecb();
    }
    goto LAB_0c15755a;
  }
  if (uVar7 < 0x80) {
LAB_0c1575a0:
    uVar6 = FUN_0c17d984(unaff_r7 + 4,1);
    if (uVar6 != 0xffffffff) {
      if ((int)uVar6 < 0) {
        in_r3 = *(int *)(unaff_r7 + 4) + 1;
        uVar6 = uVar7;
        goto LAB_0c157504;
      }
      goto LAB_0c15754a;
    }
    goto joined_r0x0c157574;
  }
  uVar6 = switch_watchface_position(pbVar4,6,unaff_r7 + 0xc);
  if (0x10ffff < uVar6) goto joined_r0x0c157574;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc);
  if (1 < uVar6 - 0x2028) {
LAB_0c15754a:
    iVar1 = FUN_0c14e608(unaff_r7 + 0x10,uVar6);
    if (iVar1 != 0) {
LAB_0c15755a:
      FUN_0c14b038(unaff_r7 + 0x10);
      return 0xffffffff;
    }
  }
  goto LAB_0c15743c;
}


