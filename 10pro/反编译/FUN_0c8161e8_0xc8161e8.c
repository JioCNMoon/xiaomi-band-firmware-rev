// FUN_0c8161e8 @ 0xc8161e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8161e8(int *param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  char *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  undefined4 *unaff_r9;
  uint auStack_2c [2];
  undefined4 *puStack_24;
  
  piVar6 = *(int **)(*param_1 + 4);
  pcVar1 = (char *)0x2ccaf18c;
  do {
    pcVar8 = pcVar1;
    pcVar1 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)piVar6 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c8162ca;
  }
  unaff_r5 = (undefined4 *)piVar6[2];
  unaff_r6 = unaff_r5 + *piVar6 * 8;
  if (unaff_r5 != unaff_r6) {
    unaff_r4 = pcVar8 + -0x2ccaf18b;
    unaff_r9 = unaff_r5;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c8162b0;
      puVar9 = unaff_r5;
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
        puVar7 = unaff_r9;
        if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c816262;
      }
      else if (unaff_r4 == (char *)*unaff_r5) {
        while( true ) {
          unaff_r5 = (undefined4 *)puVar9[2];
          puVar7 = unaff_r9;
LAB_0c816262:
          if ((unaff_r5 != (undefined4 *)0x2ccaf18c) &&
             (iVar5 = FUN_0c130b48(0x2ccaf18c,unaff_r5,unaff_r4), unaff_r5 = puVar9,
             unaff_r9 = puVar7, iVar5 != 0)) break;
          if (unaff_r6 == puVar9) goto LAB_0c816232;
          pcVar1 = (char *)0x2ccaf18c;
          do {
            pcVar8 = pcVar1;
            pcVar1 = pcVar8 + 1;
          } while (*pcVar1 != '\0');
          unaff_r4 = pcVar8 + -0x2ccaf18b;
          unaff_r5 = puVar9;
          do {
            unaff_r9 = puVar7;
            if (-1 < (int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x15)) goto LAB_0c8162b0;
            if ((int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x13) < 0) {
              if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)puVar7 + 0xd))) {
LAB_0c8162d6:
                if ((puVar7 == (undefined4 *)0x2ccaf18c) ||
                   (iVar5 = FUN_0c130b48(0x2ccaf18c,puVar7,unaff_r4), iVar5 == 0)) {
                  if (unaff_r6 != unaff_r9) {
                    puVar9 = unaff_r9 + 4;
                    puStack_24 = (undefined4 *)FUN_0c689664();
                    *(undefined1 *)((int)puStack_24 + 0xb) = 0;
                    uVar3 = uRam2cc9be22;
                    uVar2 = uRam2cc9be20;
                    uVar4 = uRam2cc9be1c;
                    *puStack_24 = uRam2cc9be18;
                    puStack_24[1] = uVar4;
                    *(undefined2 *)(puStack_24 + 2) = uVar2;
                    *(undefined1 *)((int)puStack_24 + 10) = uVar3;
                    auStack_2c[0] = 0x11;
                    auStack_2c[1] = 0xb;
                    iVar5 = FUN_0c852220(puVar9,auStack_2c);
                    if ((iVar5 != 0) && (iVar5 = FUN_0c8522b8(puVar9,auStack_2c), iVar5 != 0)) {
                      uVar4 = FUN_0c852360(puVar9,auStack_2c);
                      if (-1 < (int)(auStack_2c[0] << 0x1f)) {
                        return uVar4;
                      }
                      FUN_0c688864(puStack_24,auStack_2c[0] & 0xfffffffe);
                      return uVar4;
                    }
                    if ((int)(auStack_2c[0] << 0x1f) < 0) {
                      FUN_0c688864(puStack_24,auStack_2c[0] & 0xfffffffe);
                    }
                    goto LAB_0c816232;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c8162ca:
              if (unaff_r4 == (char *)*unaff_r9) {
                puVar7 = (undefined4 *)unaff_r9[2];
                goto LAB_0c8162d6;
              }
            }
            puVar7 = unaff_r9 + 8;
            unaff_r9 = puVar7;
          } while (unaff_r6 != puVar7);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c8162b0:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar9 = unaff_r5;
        }
      }
      unaff_r5 = unaff_r5 + 8;
    } while (unaff_r5 != unaff_r6);
  }
LAB_0c816232:
  uVar4 = FUN_0c81d3fc();
  FUN_0c85475c(1,0x2cc9be34,_FUN_0c816364,0x88,uVar4);
  uVar4 = FUN_0c81d3fc();
  return uVar4;
}


