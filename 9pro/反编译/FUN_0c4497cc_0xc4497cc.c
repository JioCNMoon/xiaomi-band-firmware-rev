// FUN_0c4497cc @ 0xc4497cc  (thumb)

void FUN_0c4497cc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  int unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r10;
  float fVar7;
  
  city_list_create(param_1,param_2,0x2c770cd5);
  if (((int)((uint)((float)(longlong)(*(short *)(unaff_r5 + 0x5e) + -5) /
                    *(float *)(unaff_r5 + 0x70) < 0.4) << 0x1f) < 0) &&
     (iVar6 = *(int *)(unaff_r4 + 0x954), 1 < *(ushort *)(iVar6 + 2))) {
    bVar1 = *(byte *)(unaff_r10 + 5);
    city_list_create(2,0x2c75c820,0x2c770cf6,0x49);
    if (1 < *(ushort *)(iVar6 + 2)) {
      if (bVar1 == 0) {
        city_list_create(3,0x2c75c820,0x2c770d0e,0x57);
      }
      else {
        iVar2 = *(int *)(iVar6 + 4);
        iVar3 = *(int *)(iVar2 + 0x1c);
        sVar5 = *(short *)(iVar3 + 0x10) + *(short *)(iVar2 + 0x10);
        *(short *)(iVar3 + 0x10) = sVar5;
        uVar4 = *(int *)(iVar3 + 4) + *(int *)(iVar2 + 4);
        fVar7 = ((float)uVar4 * 100.0) / (float)bVar1;
        *(ushort *)(iVar3 + 10) = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
        *(uint *)(iVar3 + 4) = uVar4;
        *(short *)(iVar3 + 0xc) = sVar5 + (short)uVar4;
        *(float *)(iVar3 + 0x18) = *(float *)(iVar3 + 0x18) + *(float *)(iVar2 + 0x18);
        *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) + *(float *)(iVar2 + 0x14);
        if (uVar4 != 0) {
          *(char *)(iVar3 + 0x12) = (char)(0x3c / uVar4) * (char)sVar5;
        }
        *(int *)(iVar6 + 4) = iVar3;
        *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) + -1;
        FUN_0c17fdac();
      }
    }
    *(short *)(unaff_r4 + 0x958) = *(short *)(unaff_r4 + 0x958) + -1;
    *(float *)(unaff_r4 + 0x960) = *(float *)(unaff_r4 + 0x960) - (float)*(byte *)(unaff_r10 + 5);
  }
  iVar6 = *(int *)(*(int *)(unaff_r4 + 0x954) + 8);
  if (iVar6 != 0) {
    *(undefined2 *)(unaff_r4 + 0x95a) = *(undefined2 *)(iVar6 + 10);
    *(undefined2 *)(unaff_r4 + 0x95c) = *(undefined2 *)(iVar6 + 0xc);
  }
  *(undefined4 *)(unaff_r4 + 0x964) = *(undefined4 *)(unaff_r4 + 0x948);
  *(undefined4 *)(unaff_r4 + 0x968) = *(undefined4 *)(unaff_r4 + 0x944);
  *(undefined1 *)(unaff_r4 + 0xa04) = 1;
  if (*(short *)(*(int *)(unaff_r4 + 0x954) + 2) != 0) {
    city_list_create(2,0x2c75c820,0x2c770d26,0x49);
  }
  *(undefined4 *)(unaff_r10 + 0x3c) = 0;
  if ((*(char *)(unaff_r4 + 0xa04) != '\0') &&
     (iVar6 = FUN_0c3f8844(*(undefined4 *)(unaff_r4 + 0xa08),*(undefined4 *)(unaff_r4 + 0x938)),
     iVar6 != 0)) {
    *(undefined1 *)(unaff_r4 + 0xa04) = 0;
    (**(code **)(unaff_r10 + 0x48))(0,unaff_r10 + 0x2958,*(undefined4 *)(unaff_r10 + 0x4c));
    if (*(short *)(*(int *)(unaff_r4 + 0x954) + 2) != 0) {
      city_list_create(2,0x2c75c820,0x2c770d45,0x49);
    }
  }
  return;
}


