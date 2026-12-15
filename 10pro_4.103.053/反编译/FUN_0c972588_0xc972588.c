// FUN_0c972588 @ 0xc972588  (thumb)

undefined4 FUN_0c972588(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  undefined1 *unaff_r9;
  undefined1 *unaff_r10;
  int unaff_r11;
  int iVar6;
  float fVar7;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_3 != 0) {
    FUN_0ca61a5c(2,&uStack_28);
    iVar6 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar5 = iStack_20 / 1000;
    *(uint *)(param_3 + 0x150) = uStack_28 * 1000000 + uVar5;
    *(uint *)(param_3 + 0x154) =
         iStack_24 +
         (((iVar6 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar6) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar5);
    piVar3 = *(int **)(*(int *)(param_3 + 400) + 0x18);
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(param_3 + 400) + 4),2,0);
    FUN_0ca6c144(0,param_3 + 0x160,&UNK_0c972d75,param_3,0);
    return 0;
  }
  FUN_0ca3dfe4(0x2ccee1c8,0x4de);
  param_3 = param_3 >> 0x12;
  do {
    FUN_0ca4ef40(0x2903,0,0x2ccee3c8,0x2ce0eca4);
LAB_0c9729f4:
    do {
      iVar6 = unaff_r11;
      unaff_r10 = unaff_r10 + 1;
      unaff_r11 = iVar6 + 0x38;
      if (unaff_r10 == unaff_r9) {
        cVar2 = *(char *)(unaff_r5 + 0x35);
        if (cVar2 == '\0') {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = *(uint *)(unaff_r5 + 0x28);
        }
        if ((*(char *)(unaff_r5 + 0x6d) != '\0') && (*(uint *)(unaff_r5 + 0x60) <= uVar5)) {
          uVar5 = *(uint *)(unaff_r5 + 0x60);
        }
        if ((*(char *)(unaff_r5 + 0xa5) != '\0') && (*(uint *)(unaff_r5 + 0x98) <= uVar5)) {
          uVar5 = *(uint *)(unaff_r5 + 0x98);
        }
        if ((*(char *)(unaff_r5 + 0xdd) != '\0') && (*(uint *)(unaff_r5 + 0xd0) <= uVar5)) {
          uVar5 = *(uint *)(unaff_r5 + 0xd0);
        }
        if ((*(char *)(unaff_r5 + 0x115) != '\0') && (*(uint *)(unaff_r5 + 0x108) <= uVar5)) {
          uVar5 = *(uint *)(unaff_r5 + 0x108);
        }
        if ((*(char *)(unaff_r5 + 0x14d) != '\0') && (*(uint *)(unaff_r5 + 0x140) <= uVar5)) {
          uVar5 = *(uint *)(unaff_r5 + 0x140);
        }
        *(uint *)(unaff_r4 + 0x71c) = uVar5;
        if (*(short *)(unaff_r4 + 0x726) == 0) {
          bVar1 = *(byte *)(unaff_r4 + 0x724);
          *(undefined4 *)(param_3 + 0x14) = 0;
          *(byte *)(param_3 + 0x14) = bVar1 & 0x3e;
          uVar4 = FUN_0c977a44(param_3 + 0x14);
          FUN_0ca4ef40(3,0,0x2ccee3f0,uVar4);
          if ((unaff_r6 == 0) || (*(ushort *)(unaff_r4 + 0x726) == unaff_r6)) goto LAB_0c9728f4;
        }
        else {
          if (cVar2 != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0x28);
            bVar1 = *(byte *)(unaff_r5 + 0x34);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (*(char *)(unaff_r5 + 0x6d) != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0x60);
            bVar1 = *(byte *)(unaff_r5 + 0x6c);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (*(char *)(unaff_r5 + 0xa5) != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0x98);
            bVar1 = *(byte *)(unaff_r5 + 0xa4);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (*(char *)(unaff_r5 + 0xdd) != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0xd0);
            bVar1 = *(byte *)(unaff_r5 + 0xdc);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (*(char *)(unaff_r5 + 0x115) != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0x108);
            bVar1 = *(byte *)(unaff_r5 + 0x114);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (*(char *)(unaff_r5 + 0x14d) != '\0') {
            fVar7 = 1e+06 / (float)*(uint *)(unaff_r5 + 0x140);
            bVar1 = *(byte *)(unaff_r5 + 0x14c);
            uVar5 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
            if (bVar1 < 3) {
              FUN_0c976f00(bVar1 * '\x02',uVar5);
              FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar5);
            }
            else if (bVar1 == 5) {
              FUN_0c976f00(6,uVar5);
            }
          }
          if (unaff_r6 == 0) goto LAB_0c9728f4;
        }
        FUN_0c973448(unaff_r6);
LAB_0c9728f4:
        uVar4 = FUN_0ca4ef40(6,0,0x2ccee40c,unaff_r6);
        *(short *)(unaff_r4 + 0x726) = (short)unaff_r6;
        return uVar4;
      }
    } while (*(char *)(iVar6 + 0x6d) == '\0');
    switch(*unaff_r10) {
    case 2:
    case 4:
    case 8:
      unaff_r6 = unaff_r6 + (unaff_r8 / *(uint *)(iVar6 + 0x60)) * 4 & 0xffff;
      goto LAB_0c9729f4;
    case 0x20:
      unaff_r6 = unaff_r8 / *(uint *)(iVar6 + 0x60) + unaff_r6 & 0xffff;
      goto LAB_0c9729f4;
    }
  } while( true );
}


