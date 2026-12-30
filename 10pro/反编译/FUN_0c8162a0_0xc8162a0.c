// FUN_0c8162a0 @ 0xc8162a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8162a0(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  
code_r0x0c8162a0:
  if (unaff_r6 != unaff_r9) goto LAB_0c816284;
  do {
    FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c8162b0:
    do {
      FUN_0c124180(0x2cc8eadc,0x7ca,0);
      piVar7 = unaff_r5;
LAB_0c8162bc:
      unaff_r5 = (int *)piVar7[2];
      while ((unaff_r5 != unaff_r8 &&
             (iVar5 = FUN_0c130b48(0x2ccaf18c,unaff_r5,unaff_r4), iVar5 != 0))) {
        do {
          while( true ) {
            unaff_r5 = piVar7 + 8;
            if (unaff_r5 == unaff_r6) goto LAB_0c816232;
            if (-1 < (int)((uint)*(ushort *)((int)piVar7 + 0x2e) << 0x15)) goto LAB_0c8162b0;
            if ((int)((uint)*(ushort *)((int)piVar7 + 0x2e) << 0x13) < 0) break;
            piVar7 = unaff_r5;
            if (unaff_r4 == *unaff_r5) goto LAB_0c8162bc;
          }
          pbVar1 = (byte *)((int)piVar7 + 0x2d);
          piVar7 = unaff_r5;
        } while (unaff_r4 != 0xd - (uint)*pbVar1);
      }
      if (unaff_r6 == piVar7) goto LAB_0c816232;
      pcVar8 = (char *)0x2ccaf18c;
      do {
        pcVar8 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      unaff_r4 = (int)pcVar8 - (int)unaff_r8;
      unaff_r5 = piVar7;
LAB_0c816284:
    } while (-1 < (int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x15));
    if ((int)((uint)*(ushort *)((int)unaff_r9 + 0xe) << 0x13) < 0) {
      piVar7 = unaff_r9;
      if (unaff_r4 != 0xd - (uint)*(byte *)((int)unaff_r9 + 0xd)) break;
    }
    else {
      if (unaff_r4 != *unaff_r9) break;
      piVar7 = (int *)unaff_r9[2];
    }
    if ((piVar7 != unaff_r8) && (iVar5 = FUN_0c130b48(0x2ccaf18c,piVar7,unaff_r4), iVar5 != 0))
    break;
    if (unaff_r6 != unaff_r9) {
      piVar7 = unaff_r9 + 4;
      puVar6 = (undefined4 *)FUN_0c689664();
      *(undefined1 *)((int)puVar6 + 0xb) = 0;
      uVar3 = uRam2cc9be22;
      uVar2 = uRam2cc9be20;
      uVar4 = uRam2cc9be1c;
      *puVar6 = uRam2cc9be18;
      puVar6[1] = uVar4;
      *(undefined2 *)(puVar6 + 2) = uVar2;
      *(undefined1 *)((int)puVar6 + 10) = uVar3;
      *(undefined4 *)(unaff_r7 + 4) = 0x11;
      *(undefined4 *)(unaff_r7 + 8) = 0xb;
      *(undefined4 **)(unaff_r7 + 0xc) = puVar6;
      iVar5 = FUN_0c852220(piVar7,unaff_r7 + 4);
      if ((iVar5 == 0) || (iVar5 = FUN_0c8522b8(piVar7,unaff_r7 + 4), iVar5 == 0)) {
        if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
        }
LAB_0c816232:
        FUN_0c81d3fc();
        FUN_0c85475c(1,0x2cc9be34,_FUN_0c816364,0x88);
        uVar4 = FUN_0c81d3fc();
      }
      else {
        uVar4 = FUN_0c852360(piVar7,unaff_r7 + 4);
        if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
        }
      }
      return uVar4;
    }
  } while( true );
  unaff_r9 = unaff_r9 + 8;
  goto code_r0x0c8162a0;
}


