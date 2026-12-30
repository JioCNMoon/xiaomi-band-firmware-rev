// authorization_receive_callback @ 0xc4c8ce8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4ce1a4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1fc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce200) */
/* WARNING: Removing unreachable block (ram,0x0c4ce206) */
/* WARNING: Removing unreachable block (ram,0x0c4ce20c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce214) */
/* WARNING: Removing unreachable block (ram,0x0c4ce21e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce222) */
/* WARNING: Removing unreachable block (ram,0x0c4ce226) */
/* WARNING: Removing unreachable block (ram,0x0c4ce22e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce232) */
/* WARNING: Removing unreachable block (ram,0x0c4ce236) */
/* WARNING: Removing unreachable block (ram,0x0c4ce24a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce252) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ae) */
/* WARNING: Removing unreachable block (ram,0x0c4ce716) */
/* WARNING: Removing unreachable block (ram,0x0c4ce722) */
/* WARNING: Removing unreachable block (ram,0x0c4ce736) */
/* WARNING: Removing unreachable block (ram,0x0c4ce776) */
/* WARNING: Removing unreachable block (ram,0x0c4ce834) */
/* WARNING: Removing unreachable block (ram,0x0c4ce294) */
/* WARNING: Removing unreachable block (ram,0x0c4ce374) */
/* WARNING: Removing unreachable block (ram,0x0c4ce37e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2a6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce17c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce198) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ee) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1f4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1c0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1fa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ca) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ce) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1d2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1e6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2b4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce346) */
/* WARNING: Removing unreachable block (ram,0x0c4ce39c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3a2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3b2) */
/* WARNING: Removing unreachable block (ram,0x0c4ce34e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce354) */
/* WARNING: Removing unreachable block (ram,0x0c4ce35c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3fe) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2bc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce38a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce390) */
/* WARNING: Removing unreachable block (ram,0x0c4ce398) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2c6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3fa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2ce) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2d6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2d8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3c6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce2fa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3b6) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3c0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce30e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce338) */
/* WARNING: Removing unreachable block (ram,0x0c4ce364) */
/* WARNING: Removing unreachable block (ram,0x0c4ce36e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3ea) */
/* WARNING: Removing unreachable block (ram,0x0c4ce33c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce254) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce260) */
/* WARNING: Removing unreachable block (ram,0x0c4ce264) */
/* WARNING: Removing unreachable block (ram,0x0c4ce26e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce272) */
/* WARNING: Removing unreachable block (ram,0x0c4ce276) */
/* WARNING: Removing unreachable block (ram,0x0c4ce28a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce292) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1b6) */
/* WARNING: Removing unreachable block (ram,0x0c0ec37c) */
/* WARNING: Removing unreachable block (ram,0x0c0ec390) */
/* WARNING: Removing unreachable block (ram,0x0c0ec382) */
/* WARNING: Removing unreachable block (ram,0x0c0ec38e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25a) */

uint authorization_receive_callback(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  undefined4 unaff_r5;
  char cVar7;
  uint uVar8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    FUN_0c0ec354(param_1[1]);
    piVar6 = (int *)((int *)param_1[3])[1];
    if ((int *)param_1[3] == piVar6) break;
    iVar2 = *piVar6;
    *(int *)piVar6[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
    activity_widget_create(param_1[1]);
    if (piVar6[9] != 0) {
      uVar1 = *(undefined2 *)(*param_1 + 0xe);
      iVar2 = FUN_0c4ca1c8(0x2c7affb0);
      if (iVar2 != 0) {
        draw_alipay_select_list(0x2c7b0798);
      }
      (*(code *)piVar6[9])(uVar1,(char)piVar6[2],piVar6[3],piVar6[4],0xffffffff);
    }
    FUN_0c4c80f4(piVar6);
    if (piVar6[3] != 0) {
      FUN_0c0e0aa0();
    }
    if (piVar6[5] != 0) {
      FUN_0c0e0aa0();
    }
    FUN_0c0e0aa0(piVar6);
  }
  activity_widget_create(param_1[1]);
  uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar4) {
    draw_alipay_select_list(0x2c7b2fbc,0x2c7b33c0,0x2c7b0120,0);
  }
  if (-1 < (int)((uint)bRam200a1744 << 0x1a)) {
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar3 = 0x2c7b2fe0;
code_r0x0c0ec318:
    uVar4 = FUN_0c06aeb8(6,uVar3);
    return uVar4;
  }
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 != 0) {
      uVar3 = 0x2c7b2f14;
      goto code_r0x0c0ec318;
    }
  }
  else {
    uVar4 = *(ushort *)(iVar2 + 0x10) & 0xe;
    if (((*(ushort *)(iVar2 + 0x10) & 0xe) == 0) && (*(char *)(iVar2 + 0x408) != '\0')) {
      iVar5 = iVar2 + 0x410;
      FUN_0c4cf430(iVar5,0x2c7b0120);
      FUN_0c4cf6f4(iVar5);
      uVar4 = FUN_0c4cf944(iVar5);
      if (uVar4 == 0) {
        uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
        if (3 < uVar4) {
          uVar4 = draw_alipay_select_list(0x2c7b2f3c,0x2c7b33c0);
        }
        if ((*(char *)(iVar2 + 0x544) == '\0') && (*(char *)(iVar2 + 0x522) == '\0')) {
          uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
          cVar7 = 2 < uVar4;
          if (3 < uVar4) {
            draw_alipay_select_list(0x2c7b2f68);
          }
          iVar5 = *(int *)(iVar2 + 0x530);
          uVar4 = (int)(char)bRam200a1744 >> 0x20 & 3000;
          if (cVar7 == '\0') {
            uVar4 = 7000;
          }
          if (iVar5 == 0) {
            FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e,unaff_r4,unaff_r5,unaff_r4);
            uVar4 = 5;
          }
          else {
            *(int *)(iVar5 + 0x60) = iVar2 + 0x404;
            FUN_0c094de8(uRam200ba4d8);
            uVar8 = uVar4;
            if (*(char *)(iVar5 + 0x58) != '\x01') {
              uVar8 = 0;
            }
            uVar3 = 0;
            uVar4 = FUN_0c099a74(iVar5,&UNK_0c167841,uVar4,0,uVar8,0);
            if (uVar4 != 0) {
              FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,uVar4,uVar3,unaff_r4);
              uVar4 = 0x12;
            }
          }
          return uVar4;
        }
      }
    }
  }
  return uVar4;
}


