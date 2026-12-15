// FUN_0c5594c0 @ 0xc5594c0  (thumb)

undefined4 FUN_0c5594c0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  byte bStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  puVar1 = (uint *)FUN_0ca46f2c(*(undefined4 *)(param_1 + 4),0x2ccd8730);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_0ca4ef40(4,0,0x2cc2f14c,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  uVar2 = FUN_0ca4686c();
  uStack_30 = 0;
  uStack_28 = 0;
  auStack_38[0] = 0;
  uStack_20 = 0;
  iVar3 = FUN_0ca26840(uVar2,0xc,auStack_38);
  if (-1 < iVar3) {
    while (iVar3 = FUN_0ca47178(&bStack_41,1,1,puVar1), iVar3 == 1) {
      switch(bStack_41) {
      case 1:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          **(undefined4 **)(param_1 + 8) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 2:
        iVar3 = FUN_0ca47178(&uStack_3c,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x74) = uStack_3c;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar4);
        }
        break;
      case 3:
        iVar3 = FUN_0ca47178(&uStack_3c,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x78) = uStack_3c;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cbbe15c,*puVar4);
        }
        break;
      case 4:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 5:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x80) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 6:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x82) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 7:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x84) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 8:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 9:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 10:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0xb:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x94) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0xc:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x98) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0xd:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x9c) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0xe:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0xf:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x10:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x11:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x3c) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x12:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x3e) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x13:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x3f) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x14:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x15:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x44) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x16:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x48) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x17:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x49) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x18:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x4a) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x19:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x4b) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1a:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x4c) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1b:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x4d) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1c:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x4e) = (char)uStack_40;
          *(char *)(*(int *)(param_1 + 8) + 0x4f) = (char)((uint)uStack_40 >> 8);
          *(char *)(*(int *)(param_1 + 8) + 0x50) = (char)((uint)uStack_40 >> 0x10);
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1d:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x52) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1e:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x54) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x1f:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x56) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x20:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x57) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x21:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x22:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x23:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x60) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x24:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x61) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc2f2fc,0x2cc2ef2c,bStack_41);
        FUN_0ca47358(puVar1,4,1);
        break;
      case 0x28:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 4) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x29:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2a:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x12) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2b:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x16) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2c:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x14) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2d:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x17) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2e:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x18) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x2f:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1a) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x30:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x1c) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x31:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x1d) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x32:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1e) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x33:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x20) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x34:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x22) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x35:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x24) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x36:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x30) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x3c:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x62) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x3d:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 100) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x3e:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x66) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x3f:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x67) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x40:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x68) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x41:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x69) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x42:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x6a) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x43:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x6c) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x44:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x6d) = (char)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x45:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x6e) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x46:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x70) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x47:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x72) = (short)uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x48:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
        break;
      case 0x49:
        iVar3 = FUN_0ca47178(&uStack_40,1,4,puVar1);
        if (iVar3 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) = uStack_40;
        }
        else {
          puVar4 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(4,0,0x2cc2f1b0,0x2cc2ef2c,0x2cc2f1c4,*puVar4);
        }
      }
    }
    iVar3 = FUN_0ca47c08(puVar1);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1d8,0x2cc2ef2c,*puVar4);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc2f1c8,0x2cc2ef2c);
    }
    uStack_20 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    auStack_38[0] = 2;
    iVar3 = FUN_0ca26840(uVar2,0xb,auStack_38);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc2f1ec,0x2cc2ef2c,*puVar4);
    }
    FUN_0ca47014(puVar1);
    uVar2 = FUN_0ca4ef40(6,0,0x2cc2f210,0x2cc2ef2c,*(undefined4 *)(param_1 + 4));
    return uVar2;
  }
  piVar5 = (int *)FUN_0ca40254();
  if (*piVar5 == 0x23) {
    FUN_0ca4ef40(3,0,0x2cc2f164,0x2cc2ef2c);
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc2f190,0x2cc2ef2c,*puVar4);
  }
  if (puVar1 == (uint *)0x0) {
    uVar2 = 0x16;
  }
  else {
    iVar3 = FUN_0ca479c0();
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar2 = *puVar4;
    puVar6 = (uint *)FUN_0ca47eb0(0);
    if (((puVar1 != puVar6) && (puVar6 = (uint *)FUN_0ca47eb0(1), puVar1 != puVar6)) &&
       (puVar6 = (uint *)FUN_0ca47eb0(2), puVar1 != puVar6)) {
      puVar6 = (uint *)FUN_0ca47e90();
      uVar9 = *(uint *)(iRam200b8060 + 0x34);
      uVar7 = *puVar6;
      while( true ) {
        bVar12 = uVar7 == 0x7fffffff;
        if ((bVar12) && (bVar12 = (bool)hasExclusiveAccess(puVar6), bVar12)) {
          *puVar6 = uVar9;
        }
        if (((bVar12) || (uVar7 = FUN_0ca67ca8(puVar6), -1 < (int)uVar7)) ||
           ((uVar7 != 0xfffffffc && (uVar7 != 0xffffff83)))) break;
        uVar9 = *(uint *)(iRam200b8060 + 0x34);
        uVar7 = *puVar6;
      }
      puVar10 = (uint *)puVar6[0x67];
      if (puVar10 != (uint *)0x0) {
        if (puVar10 != puVar1) {
          uVar7 = 0;
          puVar11 = (uint *)*puVar10;
          do {
            if (puVar11 == puVar1) {
              if (puVar6[0x67] != 0) {
                if (puVar1 == (uint *)puVar6[0x68]) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *puVar1;
                }
                if (puVar1 == (uint *)puVar6[0x68]) {
                  puVar6[0x68] = (uint)puVar10;
                }
                *puVar10 = uVar9;
                *puVar1 = 0;
                puVar11 = (uint *)*puVar10;
                goto joined_r0x0ca47084;
              }
            }
            else {
joined_r0x0ca47084:
              if (puVar11 == (uint *)0x0) goto LAB_0ca470ca;
            }
            puVar10 = puVar11;
            puVar11 = (uint *)*puVar11;
          } while( true );
        }
        puVar6[0x67] = *puVar1;
        if ((uint *)puVar6[0x68] == puVar1) {
          puVar6[0x68] = 0;
        }
        else {
          *puVar1 = 0;
        }
      }
LAB_0ca470ca:
      puVar6[0x69] = puVar6[0x69] - 1;
      ExclusiveAccess(puVar6);
      bVar12 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar12) {
        *puVar6 = 0x7fffffff;
        uVar7 = 0;
      }
      if (bVar12 || uVar7 != 0) {
        FUN_0ca67ffc(puVar6);
      }
      if ((code *)puVar1[9] == (code *)0x0) {
        iVar8 = FUN_0ca2661c(puVar1[10]);
      }
      else {
        iVar8 = (*(code *)puVar1[9])();
      }
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar2 = *puVar4;
        iVar3 = iVar8;
      }
      FUN_0ca4284c(puVar1 + 1);
      if ((puVar1[0xb] != 0) && (-1 < (int)((uint)*(byte *)((int)puVar1 + 0x7e) << 0x1c))) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(puVar1);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  *puVar4 = uVar2;
  return 0xffffffff;
}


