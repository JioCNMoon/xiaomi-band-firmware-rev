//  @ 0xc35e1ec  (thumb)

uint FUN_0c35e1ec(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  ushort uVar6;
  uint uVar7;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  uVar7 = (uint)*(ushort *)((int)param_1 + 0xe);
  switch(uVar7 & 7) {
  case 0:
    FUN_0c35d8f8(param_2,0);
    uVar7 = FUN_0c35b848(param_2);
    break;
  case 1:
    FUN_0c35d8f8(param_2,1);
    FUN_0c35b87a(param_2);
LAB_0c35e22e:
    uVar7 = 1;
    break;
  case 2:
    FUN_0c35d8f8(param_2,2);
    uVar7 = FUN_0c35b8b2(param_2,1);
    break;
  case 3:
    unaff_r8 = param_2 + 1;
    FUN_0c35d8f8(param_2,3);
    puVar4 = (undefined4 *)func_0x0c433630(unaff_r8);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(undefined1 *)(puVar4 + 1) = 0;
    }
    FUN_0c35d39c(*param_2,0x7b);
    unaff_r6 = FUN_0c35d7e8(param_1);
    do {
      iVar2 = FUN_0c34f4f0(param_1);
      if (unaff_r6 != iVar2) goto LAB_0c35e28c;
      if ((uint)(param_2[4] - param_2[3]) < 8) {
        uVar5 = 0x7f;
      }
      else {
        iVar2 = animPathCubicBezier(unaff_r8);
        if (*(char *)(iVar2 + 4) == '\0') {
          piVar3 = (int *)func_0x0c433686(unaff_r8);
          if (*piVar3 != 0) {
            FUN_0c35d39c(*param_2,10);
            FUN_0c35b802(param_2);
          }
          FUN_0c35d39c(*param_2,0x7d);
          goto LAB_0c35e22e;
        }
        uVar5 = 0x80;
      }
LAB_0c35e286:
      uVar6 = 0;
      uVar1 = 0x2c70bef0;
      while( true ) {
        func_0x0c064b8a(uVar1,uVar5,uVar6);
LAB_0c35e28c:
        uVar6 = *(ushort *)(unaff_r6 + 0xe) & 0x400;
        if ((*(ushort *)(unaff_r6 + 0xe) & 0x400) != 0) break;
        uVar5 = 0x6f2;
LAB_0c35e298:
        uVar1 = 0x2c7071bf;
      }
      uVar5 = FUN_0c34f43c(unaff_r6);
      uVar1 = transitionDuration(unaff_r6);
      FUN_0c35d8f8(param_2,5);
      iVar2 = FUN_0c35d2f0(param_2,uVar5,uVar1);
      if (iVar2 == 0) break;
      iVar2 = FUN_0c35e1ec(unaff_r6 + 0x10,param_2);
      unaff_r6 = unaff_r6 + 0x20;
    } while (iVar2 != 0);
    goto LAB_0c35e2c0;
  case 4:
    unaff_r8 = param_2 + 1;
    FUN_0c35d8f8(param_2,4);
    puVar4 = (undefined4 *)func_0x0c433630(unaff_r8);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      *(undefined1 *)(puVar4 + 1) = 1;
    }
    FUN_0c35d39c(*param_2,0x5b);
    for (unaff_r6 = thumbColor(param_1); iVar2 = totalAngle(param_1), unaff_r6 != iVar2;
        unaff_r6 = unaff_r6 + 0x10) {
      iVar2 = FUN_0c35e1ec(unaff_r6,param_2);
      if (iVar2 == 0) goto LAB_0c35e2c0;
    }
    if ((uint)(param_2[4] - param_2[3]) < 8) {
      uVar5 = 0x97;
      goto LAB_0c35e286;
    }
    iVar2 = animPathCubicBezier(unaff_r8);
    uVar7 = (uint)*(byte *)(iVar2 + 4);
    if (uVar7 == 0) {
      uVar5 = 0x98;
      param_1 = (undefined4 *)0x0;
      goto LAB_0c35e286;
    }
    piVar3 = (int *)func_0x0c433686(unaff_r8);
    if ((*piVar3 != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 10) << 0x1f))) {
      FUN_0c35d39c(*param_2,10);
      FUN_0c35b802(param_2);
    }
    FUN_0c35d39c(*param_2,0x5d);
    break;
  case 5:
    uVar5 = FUN_0c34f43c();
    uVar1 = transitionDuration(param_1);
    FUN_0c35d8f8(param_2,5);
    uVar7 = FUN_0c35d2f0(param_2,uVar5,uVar1);
    break;
  default:
    if ((uVar7 & 7) != 6) {
      uVar6 = 0;
      uVar5 = 0x706;
      goto LAB_0c35e298;
    }
    if (-1 < (int)(uVar7 << 0x16)) {
      if ((int)(uVar7 << 0x1a) < 0) {
        uVar5 = *param_1;
        FUN_0c35d8f8(param_2);
        uVar7 = FUN_0c35b730(param_2,uVar5);
        return uVar7;
      }
      if ((int)(uVar7 << 0x19) < 0) {
        uVar5 = *param_1;
        FUN_0c35d8f8(param_2);
        uVar7 = FUN_0c35b764(param_2,uVar5);
        return uVar7;
      }
      uVar5 = *param_1;
      uVar1 = param_1[1];
      if ((int)(uVar7 << 0x18) < 0) {
        FUN_0c35d8f8(param_2);
        uVar7 = FUN_0c35b78e(param_2,extraout_r1_00,uVar5,uVar1);
        return uVar7;
      }
      FUN_0c35d8f8(param_2);
      uVar7 = FUN_0c35b7d0(param_2,extraout_r1_01,uVar5,uVar1);
      return uVar7;
    }
    uVar5 = *param_1;
    uVar7 = param_1[1];
    FUN_0c35d8f8(param_2);
    if ((~uVar7 & 0x7ff00000) != 0) {
      uVar7 = FUN_0c35d9b0(param_2,extraout_r1,uVar5,uVar7);
      return uVar7;
    }
LAB_0c35e2c0:
    uVar7 = 0;
  }
  return uVar7;
}


