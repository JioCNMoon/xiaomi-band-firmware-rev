// FUN_0c1e4e38 @ 0xc1e4e38  (thumb)

void FUN_0c1e4e38(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  bVar2 = *(byte *)(param_3 + 4);
  uStack_24 = 0x2cd7908c;
  uStack_28 = 0x2cbcefec;
  uStack_20 = (uint)bVar2;
  FUN_0ca4ef40(6,0,0x2cbcf14c,0x2cbcb8a4);
  if (bVar2 != 1) {
    return;
  }
  uVar4 = FUN_0c1eb5bc();
  uVar4 = FUN_0c1dd2d4(uVar4,0,2);
  uStack_44 = uRam2cd7abc0;
  uStack_40 = (undefined2)uRam2cd7abc4;
  FUN_0c1dd274(uVar4,&uStack_44);
  iVar5 = FUN_0c1ea270(&uStack_44);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd0e84,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,uVar4);
    return;
  }
  uStack_38 = 0x122d00d0;
  uStack_34 = 0xa40f4b1e;
  uStack_3c = 0x10;
  uStack_30 = 0xb5ce4e99;
  uStack_2c = 0x7905f431;
  if (*(char *)(iVar5 + 0x58) != '\0') {
    iVar9 = 0;
    iVar10 = 0;
    do {
      iVar6 = FUN_0c3482d8(*(int *)(iVar5 + 0x5c) + iVar9,&uStack_3c);
      if (iVar6 == 0) {
        iVar9 = *(int *)(iVar5 + 0x5c) + iVar9;
        if (iVar9 != 0) {
          FUN_0ca4ef40(6,0,0x2cbd0ea8,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,uVar4);
          *(undefined1 *)(iVar5 + 0x3d) = 1;
          uVar8 = (uint)*(byte *)(iVar9 + 0x14);
          if (uVar8 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc1eb306);
            (*pcVar1)();
          }
          iVar10 = 0;
          cVar11 = '\0';
          goto LAB_0c1eb264;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (iVar10 < (int)(uint)*(byte *)(iVar5 + 0x58));
  }
  FUN_0ca4ef40(3,0,0x2cbd0d88,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78);
  return;
LAB_0c1eb264:
  iVar6 = *(int *)(iVar9 + 0x18) + iVar10 * 0x48;
  cVar3 = *(char *)(iVar6 + 0x34);
  if (cVar3 != '\0') {
    iVar7 = FUN_0c34eb18(*(undefined4 *)(iVar5 + 0xc),*(undefined2 *)(iVar6 + 0x1a));
    if (iVar7 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd0ed0,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,*(undefined2 *)(iVar6 + 0x1a),
                   iVar7);
      uVar8 = (uint)*(byte *)(iVar9 + 0x14);
      iVar10 = iVar10 + 1;
      if ((int)uVar8 <= iVar10) goto LAB_0c1eb2a8;
      goto LAB_0c1eb264;
    }
    uVar8 = (uint)*(byte *)(iVar9 + 0x14);
    cVar11 = cVar3;
  }
  iVar10 = iVar10 + 1;
  if ((int)uVar8 <= iVar10) {
LAB_0c1eb2a8:
    if (cVar11 != '\0') {
      return;
    }
    FUN_0c1eaf04(&uStack_44,*(undefined2 *)(iVar6 + 0x1a),1);
    return;
  }
  goto LAB_0c1eb264;
}


