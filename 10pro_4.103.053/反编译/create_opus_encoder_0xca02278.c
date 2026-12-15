// create_opus_encoder @ 0xca02278  (thumb)

int create_opus_encoder(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_r4;
  uint uVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  if (param_2 != 0) {
    FUN_0ca57f88(param_2);
    return 0;
  }
  uVar11 = FUN_0ca3dfe4(0x2ccf832c,0x6d5,0);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (int)uVar11;
  *(undefined2 *)(unaff_r5 + 0x18) = unaff_r4;
  uVar10 = *(undefined4 *)(iVar5 + 0xb0);
  uVar9 = *(undefined4 *)(iVar5 + 0xb4);
  iVar4 = iVar5;
  uVar7 = uVar10;
  uVar8 = uVar9;
  while( true ) {
    iVar4 = FUN_0ca03f2c(iVar3,iVar4,uVar7,uVar8,param_4);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar2 = *(uint *)(iVar5 + 0xb8) & *(int *)(iVar3 + 0x18) - 1U >> 5 & 0x7ff;
    uVar6 = uVar2 * 0x20;
    cVar1 = *(char *)(*(int *)(iVar3 + 0x70) + uVar6);
    iVar4 = *(int *)(iVar3 + 0x70) + uVar6;
    if (cVar1 == '\0') break;
    if (((cVar1 != -0x1b) && (-1 < (int)((uint)*(byte *)(iVar4 + 0xb) << 0x1c))) &&
       (iVar4 = FUN_0ca4ed90(iVar4,iVar5 + 0x61,0xb), iVar4 == 0)) {
      uVar7 = *(undefined4 *)(iVar3 + 0x48);
      uVar8 = *(undefined4 *)(iVar3 + 0x4c);
      *(uint *)(iVar5 + 0x70) = uVar6 | uVar2 << 0x15;
      *(undefined4 *)(iVar5 + 0x98) = uVar10;
      *(undefined4 *)(iVar5 + 0x9c) = uVar9;
      *(undefined4 *)(iVar5 + 0x78) = uVar7;
      *(undefined4 *)(iVar5 + 0x7c) = uVar8;
      *(undefined4 *)(iVar5 + 0x88) = uVar7;
      *(undefined4 *)(iVar5 + 0x8c) = uVar8;
      *(undefined4 *)(iVar5 + 0x80) = *(undefined4 *)(iVar5 + 0xa8);
      *(undefined4 *)(iVar5 + 0x84) = *(undefined4 *)(iVar5 + 0xac);
      *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar5 + 0xa8);
      *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar5 + 0xac);
      return 0;
    }
    uVar11 = FUN_0ca044d8(iVar3,iVar5 + 0xa0);
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      return -2;
    }
    uVar7 = *(undefined4 *)(iVar5 + 0xb0);
    uVar8 = *(undefined4 *)(iVar5 + 0xb4);
  }
  return -2;
}


