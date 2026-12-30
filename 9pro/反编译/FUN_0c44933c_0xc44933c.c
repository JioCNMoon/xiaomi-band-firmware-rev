// FUN_0c44933c @ 0xc44933c  (thumb)

void FUN_0c44933c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  float *pfVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r10;
  float fVar10;
  
  city_list_create(param_1,param_2,0x2c770cc3,0x49);
  if ((*(ushort *)(unaff_r4 + 0x934) < unaff_r6) && (unaff_r6 != 1)) {
    *(short *)(unaff_r4 + 0x934) = (short)unaff_r6;
    *(undefined1 *)(unaff_r4 + 0xa04) = 0;
    if ((*(int *)(unaff_r10 + 0x48) != 0) && (*(int *)(unaff_r4 + 0x938) != 0)) {
      FUN_0c3f7bb8();
      pfVar2 = (float *)(unaff_r4 + 0x960);
      if (*(short *)(unaff_r4 + 0x934) == 2) {
        sVar8 = *(short *)(unaff_r4 + 0x96c);
        uVar9 = (uint)*(byte *)(unaff_r10 + 5);
        if (sVar8 < 1) {
          uVar9 = uVar9 << 1;
        }
        if (sVar8 < 1) {
          sVar6 = *(short *)(unaff_r4 + 0x958) + 2;
          sVar4 = sVar8;
        }
        else {
          sVar4 = sVar8 + 1;
          sVar6 = *(short *)(unaff_r4 + 0x958) + 1;
        }
        if (sVar8 < 1) {
          *(undefined2 *)(unaff_r4 + 0x96c) = 2;
        }
        if (sVar8 < 1) {
          *(short *)(unaff_r4 + 0x958) = sVar6;
        }
        if (0 < sVar8) {
          *(short *)(unaff_r4 + 0x96c) = sVar4;
        }
        if (0 < sVar8) {
          *(short *)(unaff_r4 + 0x958) = sVar6;
        }
        *pfVar2 = (float)(longlong)(int)uVar9 + *pfVar2;
      }
      else {
        *(short *)(unaff_r4 + 0x96c) = *(short *)(unaff_r4 + 0x96c) + 1;
        *(short *)(unaff_r4 + 0x958) = *(short *)(unaff_r4 + 0x958) + 1;
        *pfVar2 = (float)*(byte *)(unaff_r10 + 5) + *pfVar2;
        if (*(short *)(unaff_r4 + 0x934) == 4) {
          iVar7 = *(int *)(unaff_r4 + 0xa08);
          if (*(float *)(iVar7 + 0x70) != 0.0) {
            FUN_0c486028(*(float *)(iVar7 + 0x70));
            city_list_create(2,0x2c75c7cc,0x2c770cd5,0x49);
            if (((int)((uint)((float)(longlong)(*(short *)(iVar7 + 0x5e) + -5) /
                              *(float *)(iVar7 + 0x70) < 0.4) << 0x1f) < 0) &&
               (iVar7 = *(int *)(unaff_r4 + 0x954), 1 < *(ushort *)(iVar7 + 2))) {
              bVar1 = *(byte *)(unaff_r10 + 5);
              city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
              if (1 < *(ushort *)(iVar7 + 2)) {
                if (bVar1 == 0) {
                  city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
                }
                else {
                  iVar3 = *(int *)(iVar7 + 4);
                  iVar5 = *(int *)(iVar3 + 0x1c);
                  sVar8 = *(short *)(iVar5 + 0x10) + *(short *)(iVar3 + 0x10);
                  *(short *)(iVar5 + 0x10) = sVar8;
                  uVar9 = *(int *)(iVar5 + 4) + *(int *)(iVar3 + 4);
                  fVar10 = ((float)uVar9 * 100.0) / (float)bVar1;
                  *(ushort *)(iVar5 + 10) = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
                  *(uint *)(iVar5 + 4) = uVar9;
                  *(short *)(iVar5 + 0xc) = sVar8 + (short)uVar9;
                  *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) + *(float *)(iVar3 + 0x18);
                  *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) + *(float *)(iVar3 + 0x14);
                  if (uVar9 != 0) {
                    *(char *)(iVar5 + 0x12) = (char)(0x3c / uVar9) * (char)sVar8;
                  }
                  *(int *)(iVar7 + 4) = iVar5;
                  *(short *)(iVar7 + 2) = *(short *)(iVar7 + 2) + -1;
                  FUN_0c17fdac();
                }
              }
              *(short *)(unaff_r4 + 0x958) = *(short *)(unaff_r4 + 0x958) + -1;
              *(float *)(unaff_r4 + 0x960) =
                   *(float *)(unaff_r4 + 0x960) - (float)*(byte *)(unaff_r10 + 5);
            }
          }
        }
      }
      iVar7 = *(int *)(*(int *)(unaff_r4 + 0x954) + 8);
      if (iVar7 != 0) {
        *(undefined2 *)(unaff_r4 + 0x95a) = *(undefined2 *)(iVar7 + 10);
        *(undefined2 *)(unaff_r4 + 0x95c) = *(undefined2 *)(iVar7 + 0xc);
      }
      *(undefined4 *)(unaff_r4 + 0x964) = *(undefined4 *)(unaff_r4 + 0x948);
      *(undefined4 *)(unaff_r4 + 0x968) = *(undefined4 *)(unaff_r4 + 0x944);
      *(undefined1 *)(unaff_r4 + 0xa04) = 1;
      if (*(short *)(*(int *)(unaff_r4 + 0x954) + 2) != 0) {
        city_list_create(2,0x2c75c820,0x2c770d26,0x49);
      }
    }
    *(undefined4 *)(unaff_r10 + 0x3c) = 0;
  }
  if ((*(char *)(unaff_r4 + 0xa04) != '\0') &&
     (iVar7 = FUN_0c3f8844(*(undefined4 *)(unaff_r4 + 0xa08),*(undefined4 *)(unaff_r4 + 0x938)),
     iVar7 != 0)) {
    *(undefined1 *)(unaff_r4 + 0xa04) = 0;
    (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
    if (*(short *)(*(int *)(unaff_r4 + 0x954) + 2) != 0) {
      city_list_create(2,0x2c75c820,0x2c770d45,0x49);
    }
  }
  return;
}


