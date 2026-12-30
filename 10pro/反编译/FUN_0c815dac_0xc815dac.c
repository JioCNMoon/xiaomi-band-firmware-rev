// FUN_0c815dac @ 0xc815dac  (thumb)

void FUN_0c815dac(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *unaff_r4;
  int *unaff_r5;
  char *pcVar9;
  int unaff_r6;
  int unaff_r7;
  int *piVar10;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  char in_ZR;
  
code_r0x0c815dac:
  piVar6 = unaff_r9;
  if (in_ZR == '\0') goto LAB_0c815d76;
  piVar6 = (int *)unaff_r9[2];
LAB_0c815db2:
  if ((piVar6 != unaff_r5) &&
     (iVar5 = FUN_0c130b48(0x2cc9bdd0,piVar6,unaff_r6), piVar6 = unaff_r9, iVar5 != 0))
  goto LAB_0c815d76;
  uVar4 = uRam2cc9bde2;
  uVar3 = uRam2cc9bddc;
  if (unaff_r10 != unaff_r9) {
    *(undefined2 *)(unaff_r7 + 0x15) = uRam2cc9bde0;
    *(undefined1 *)(unaff_r7 + 0x17) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x10) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x11) = uVar3;
    *(undefined1 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    FUN_0c8525bc((uint *)(unaff_r7 + 0x1c),unaff_r9 + 4,unaff_r7 + 0x10,unaff_r7 + 4);
    if ((int)((uint)(byte)*unaff_r4 << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[2],*unaff_r4 & 0xfffffffe);
    }
    uVar7 = *(uint *)(unaff_r7 + 0x20);
    uVar8 = *(uint *)(unaff_r7 + 0x24);
    bVar2 = *(byte *)(unaff_r7 + 4);
    *unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
    unaff_r4[1] = uVar7;
    unaff_r4[2] = uVar8;
    if ((int)((uint)bVar2 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    }
    return;
  }
LAB_0c815d7e:
  FUN_0c124180(0x2cc8eadc,0x41e,0);
  piVar6 = unaff_r9;
LAB_0c815d8a:
  do {
    FUN_0c124180(0x2cc8eadc,0x7ca,0);
    piVar10 = unaff_r8;
LAB_0c815d96:
    unaff_r8 = (int *)piVar10[2];
    while ((unaff_r8 != unaff_r5 && (iVar5 = FUN_0c130b48(0x2cc9bdd0,unaff_r8,unaff_r6), iVar5 != 0)
           )) {
      do {
        while( true ) {
          unaff_r8 = piVar10 + 8;
          if (unaff_r8 == unaff_r10) {
            return;
          }
          if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x15)) goto LAB_0c815d8a;
          if ((int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x13) < 0) break;
          piVar10 = unaff_r8;
          if (unaff_r6 == *unaff_r8) goto LAB_0c815d96;
        }
        pbVar1 = (byte *)((int)piVar10 + 0x2d);
        piVar10 = unaff_r8;
      } while (unaff_r6 != 0xd - (uint)*pbVar1);
    }
    if (unaff_r10 == piVar10) {
      return;
    }
    pcVar9 = (char *)0x2cc9bdd0;
    do {
      pcVar9 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    unaff_r6 = (int)pcVar9 - (int)unaff_r5;
    unaff_r8 = piVar10;
    while ((int)((uint)*(ushort *)((int)piVar6 + 0xe) << 0x15) < 0) {
      unaff_r9 = piVar6;
      if (-1 < (int)((uint)*(ushort *)((int)piVar6 + 0xe) << 0x13)) {
        in_ZR = unaff_r6 == *piVar6;
        goto code_r0x0c815dac;
      }
      if (unaff_r6 == 0xd - (uint)*(byte *)((int)piVar6 + 0xd)) goto LAB_0c815db2;
LAB_0c815d76:
      unaff_r9 = piVar6 + 8;
      piVar6 = unaff_r9;
      if (unaff_r10 == unaff_r9) goto LAB_0c815d7e;
    }
  } while( true );
}


