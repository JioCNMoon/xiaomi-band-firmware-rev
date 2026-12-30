// FUN_0c2bc808 @ 0xc2bc808  (thumb)

uint FUN_0c2bc808(undefined4 param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar5;
  int *unaff_r9;
  int *unaff_r11;
  uint uVar6;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  int iStack_10;
  
  uVar6 = (unaff_r4 & 3 | 0x10) - 4;
  if (0x1d < uVar6) {
    uVar6 = unaff_r4 & 8;
    *param_3 = unaff_r4;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    *param_4 = unaff_r5;
    return uVar6;
  }
  switch(unaff_r4 & 3) {
  case 0:
    iStack_10 = unaff_r4 - 0x128;
    uVar6 = FUN_0c13083c(param_2,0x2cb73d4c);
    if (uVar6 != 0) {
      func_0x0c4c8980(auStack_d0,0,0x40);
      FUN_0c130bd8(auStack_d0,param_2,0x3f);
      uVar6 = FUN_0c13097c(auStack_d0,0x2cb77530);
      if ((uVar6 != 0) && (uVar6 = FUN_0c12bcd8(), 0x5f5e0fe < (int)uVar6)) {
        FUN_0c31afe0(0x2cb73ce0,0x20);
        uVar2 = FUN_0c36f62c();
        iVar1 = FUN_0c31af80(0x2cb73cfc,uVar2);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cb73d18,0x2cb73c60,1);
        }
        func_0x0c4c8980(auStack_90,0);
        FUN_0c12a8bc(auStack_90,0x40,0x2cb4c494,uRam2cd453e8,param_2);
        func_0x0c4c8980(auStack_50,0,0x40);
        FUN_0c12a8bc(auStack_50,0x40,0x2cb73d30,uVar2);
        FUN_0c130d20(6,0x2cb73d5c,0x2cb73c60,auStack_90,auStack_50);
        uVar6 = FUN_0c1112e8(auStack_90,auStack_50);
      }
    }
    return uVar6;
  default:
  }
  do {
    uVar3 = *(ushort *)(unaff_r4 + 0x20);
    uVar4 = (uint)uVar3;
    if (uVar6 == 0) {
      if (uVar4 != 0) {
        uVar6 = uVar4;
      }
    }
    else if (uVar4 != 0) {
      if (uVar6 <= uVar4) {
        uVar3 = (ushort)uVar6;
      }
      uVar6 = (uint)uVar3;
    }
    *(short *)(unaff_r9 + 8) = (short)uVar6;
    FUN_0c130d20(6,0x2cb73cc4,0x2cb73c60);
    do {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r11[1] <= unaff_r5) {
        return 1;
      }
      iVar5 = *unaff_r11;
      unaff_r4 = iVar5 + unaff_r5 * 0x4a8;
      iVar1 = FUN_0c5fb620(unaff_r4);
    } while (((iVar1 == 0) ||
             (iVar1 = FUN_0c5fb58c(unaff_r9[2],unaff_r9[3],*(undefined4 *)(unaff_r4 + 8),
                                   *(undefined4 *)(unaff_r4 + 0xc)), iVar1 == 0)) ||
            (*(char *)((int)unaff_r9 + 0x13) != *(char *)(unaff_r4 + 0x13)));
    if ((((*unaff_r9 == *(int *)(iVar5 + unaff_r5 * 0x4a8)) &&
         (unaff_r9[1] == *(int *)(unaff_r4 + 4))) &&
        ((unaff_r9[2] == *(int *)(unaff_r4 + 8) && (unaff_r9[3] == *(int *)(unaff_r4 + 0xc))))) &&
       ((((char)unaff_r9[4] == *(char *)(unaff_r4 + 0x10) &&
         (*(char *)((int)unaff_r9 + 0x11) == *(char *)(unaff_r4 + 0x11))) ||
        (((char)unaff_r9[4] == '\0' || (*(char *)((int)unaff_r9 + 0x11) == '\0')))))) {
      return 2;
    }
    *(byte *)(unaff_r4 + 0x14) = *(byte *)(unaff_r4 + 0x14) & 0x7f;
    if (*(char *)(unaff_r4 + 0x10) == -1) {
      *(undefined1 *)(unaff_r9 + 4) = 0xff;
    }
    if (*(char *)(unaff_r4 + 0x11) == -1) {
      *(undefined1 *)((int)unaff_r9 + 0x11) = 0xff;
    }
    uVar4 = (uint)*(ushort *)(unaff_r4 + 0x22);
    FUN_0c130d20(3,0x2cb73c68,0x2cb73c60,uVar4);
    uVar6 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
    if (uVar6 != 0) {
      iVar1 = 0;
      while ((int)uVar4 < 0x90) {
        while (0x8f < iVar1) {
          iVar1 = iVar1 + 1;
          if ((int)uVar6 <= iVar1) goto code_r0x0c37c70c;
        }
        iVar5 = unaff_r4 + uVar4 * 8;
        *(int *)(iVar5 + 0x2c) = unaff_r9[iVar1 * 2 + 0xb];
        *(short *)(iVar5 + 0x28) = (short)unaff_r9[iVar1 * 2 + 10];
        FUN_0c130d20(6,0x2cb73c88,0x2cb73c60,unaff_r9[iVar1 * 2 + 0xb]);
        uVar6 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
        iVar1 = iVar1 + 1;
        uVar4 = uVar4 + 1;
        if ((int)uVar6 <= iVar1) break;
      }
    }
code_r0x0c37c70c:
    *(uint *)(unaff_r7 + 4) = uVar6;
    func_0x0c4c8db0(unaff_r9 + 10,unaff_r4 + 0x28,0x480);
    uVar6 = *(int *)(unaff_r7 + 4) + (uint)*(ushort *)(unaff_r4 + 0x22);
    if ((uVar6 & 0xffff) < 0x90) {
      *(short *)((int)unaff_r9 + 0x22) = (short)uVar6;
    }
    else {
      *(undefined1 *)((int)unaff_r9 + 0x23) = 0;
      *(undefined1 *)((int)unaff_r9 + 0x22) = 0x90;
      FUN_0c130d20(3,0x2cb73ca0,0x2cb73c60);
    }
    uVar6 = (uint)*(ushort *)(unaff_r9 + 8);
    uVar3 = *(ushort *)((int)unaff_r9 + 0x1e);
    if (*(ushort *)((int)unaff_r9 + 0x1e) < *(ushort *)(unaff_r4 + 0x1e)) {
      uVar3 = *(ushort *)(unaff_r4 + 0x1e);
    }
    *(ushort *)((int)unaff_r9 + 0x1e) = uVar3;
  } while( true );
}


