// FUN_0c816220 @ 0xc816220  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c816220(void)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint in_r3;
  int unaff_r4;
  char *pcVar7;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  char in_NG;
  
  do {
    if (in_NG == '\0') goto LAB_0c8162b0;
    if ((int)(in_r3 << 0x13) < 0) {
      piVar6 = unaff_r5;
      if (unaff_r4 == 0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)) goto LAB_0c816262;
    }
    else if (unaff_r4 == *unaff_r5) {
      while( true ) {
        piVar6 = (int *)unaff_r5[2];
LAB_0c816262:
        if ((piVar6 != unaff_r8) && (iVar4 = FUN_0c130b48(0x2ccaf18c,piVar6,unaff_r4), iVar4 != 0))
        break;
        if (unaff_r6 == unaff_r5) goto LAB_0c816232;
        pcVar7 = (char *)0x2ccaf18c;
        do {
          pcVar7 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        unaff_r4 = (int)pcVar7 - (int)unaff_r8;
        do {
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15)) goto LAB_0c8162b0;
          if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
            piVar6 = unaff_r9;
            if (unaff_r4 == 0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) {
LAB_0c8162d6:
              if ((piVar6 == unaff_r8) ||
                 (iVar4 = FUN_0c130b48(0x2ccaf18c,piVar6,unaff_r4), iVar4 == 0)) {
                if (unaff_r6 != unaff_r9) {
                  piVar6 = unaff_r9 + 4;
                  puVar5 = (undefined4 *)FUN_0c689664();
                  *(undefined1 *)((int)puVar5 + 0xb) = 0;
                  uVar2 = uRam2cc9be22;
                  uVar1 = uRam2cc9be20;
                  uVar3 = uRam2cc9be1c;
                  *puVar5 = uRam2cc9be18;
                  puVar5[1] = uVar3;
                  *(undefined2 *)(puVar5 + 2) = uVar1;
                  *(undefined1 *)((int)puVar5 + 10) = uVar2;
                  *(undefined4 *)(unaff_r7 + 4) = 0x11;
                  *(undefined4 *)(unaff_r7 + 8) = 0xb;
                  *(undefined4 **)(unaff_r7 + 0xc) = puVar5;
                  iVar4 = FUN_0c852220(piVar6,unaff_r7 + 4);
                  if ((iVar4 != 0) && (iVar4 = FUN_0c8522b8(piVar6,unaff_r7 + 4), iVar4 != 0)) {
                    uVar3 = FUN_0c852360(piVar6,unaff_r7 + 4);
                    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
                      return uVar3;
                    }
                    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),
                                 *(uint *)(unaff_r7 + 4) & 0xfffffffe);
                    return uVar3;
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
                    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),
                                 *(uint *)(unaff_r7 + 4) & 0xfffffffe);
                  }
                  goto LAB_0c816232;
                }
                break;
              }
            }
          }
          else if (unaff_r4 == *unaff_r9) {
            piVar6 = (int *)unaff_r9[2];
            goto LAB_0c8162d6;
          }
          unaff_r9 = unaff_r9 + 8;
        } while (unaff_r6 != unaff_r9);
        FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c8162b0:
        FUN_0c124180(0x2cc8eadc,0x7ca,0);
      }
    }
    if (unaff_r5 + 8 == unaff_r6) {
LAB_0c816232:
      FUN_0c81d3fc();
      FUN_0c85475c(1,0x2cc9be34,_FUN_0c816364,0x88);
      uVar3 = FUN_0c81d3fc();
      return uVar3;
    }
    in_r3 = (uint)*(ushort *)((int)unaff_r5 + 0x2e);
    in_NG = (int)(in_r3 << 0x15) < 0;
    unaff_r5 = unaff_r5 + 8;
  } while( true );
}


