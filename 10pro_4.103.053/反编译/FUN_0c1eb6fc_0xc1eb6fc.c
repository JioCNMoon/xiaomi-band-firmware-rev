// FUN_0c1eb6fc @ 0xc1eb6fc  (thumb)

void FUN_0c1eb6fc(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = FUN_0c1dd2d4(param_1,0,2);
  uStack_44 = uRam2cd7abc0;
  uStack_40 = (undefined2)uRam2cd7abc4;
  FUN_0c1dd274(uVar6,&uStack_44);
  iVar3 = FUN_0c1ea270(&uStack_44);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd0e84,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,uVar6);
    return;
  }
  uStack_38 = 0x122d00d0;
  uStack_34 = 0xa40f4b1e;
  uStack_3c = 0x10;
  uStack_30 = 0xb5ce4e99;
  uStack_2c = 0x7905f431;
  if (*(char *)(iVar3 + 0x58) != '\0') {
    iVar8 = 0;
    iVar9 = 0;
    do {
      iVar4 = FUN_0c3482d8(*(int *)(iVar3 + 0x5c) + iVar8,&uStack_3c);
      if (iVar4 == 0) {
        iVar8 = *(int *)(iVar3 + 0x5c) + iVar8;
        if (iVar8 != 0) {
          FUN_0ca4ef40(6,0,0x2cbd0ea8,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,uVar6);
          *(undefined1 *)(iVar3 + 0x3d) = 1;
          uVar7 = (uint)*(byte *)(iVar8 + 0x14);
          if (uVar7 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc1eb306);
            (*pcVar1)();
          }
          iVar9 = 0;
          cVar10 = '\0';
          goto LAB_0c1eb264;
        }
        break;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (iVar9 < (int)(uint)*(byte *)(iVar3 + 0x58));
  }
  FUN_0ca4ef40(3,0,0x2cbd0d88,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78);
  return;
LAB_0c1eb264:
  iVar4 = *(int *)(iVar8 + 0x18) + iVar9 * 0x48;
  cVar2 = *(char *)(iVar4 + 0x34);
  if (cVar2 != '\0') {
    iVar5 = FUN_0c34eb18(*(undefined4 *)(iVar3 + 0xc),*(undefined2 *)(iVar4 + 0x1a));
    if (iVar5 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd0ed0,0x2cbcb8a4,0x2cbd0cec,0x2cd7ab78,*(undefined2 *)(iVar4 + 0x1a),
                   iVar5);
      uVar7 = (uint)*(byte *)(iVar8 + 0x14);
      iVar9 = iVar9 + 1;
      if ((int)uVar7 <= iVar9) goto LAB_0c1eb2a8;
      goto LAB_0c1eb264;
    }
    uVar7 = (uint)*(byte *)(iVar8 + 0x14);
    cVar10 = cVar2;
  }
  iVar9 = iVar9 + 1;
  if ((int)uVar7 <= iVar9) {
LAB_0c1eb2a8:
    if (cVar10 != '\0') {
      return;
    }
    FUN_0c1eaf04(&uStack_44,*(undefined2 *)(iVar4 + 0x1a),1);
    return;
  }
  goto LAB_0c1eb264;
}


