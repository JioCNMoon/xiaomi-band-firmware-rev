// create_opus_encoder @ 0xca02279  (thumb)

int create_opus_encoder(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined2 unaff_r4;
  uint uVar5;
  uint uVar6;
  int unaff_r5;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  
  if (param_2 != 0) {
    func_0x0ca57f88(param_2);
    return 0;
  }
  uVar11 = func_0x0ca3dfe4(0x2ccf832c,0x6d5,0);
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  *(undefined2 *)(unaff_r5 + 0x18) = unaff_r4;
  uVar10 = *(undefined4 *)(iVar4 + 0xb0);
  uVar9 = *(undefined4 *)(iVar4 + 0xb4);
  iVar3 = iVar4;
  uVar7 = uVar10;
  uVar8 = uVar9;
  uVar12 = extraout_r3;
  while( true ) {
    iVar3 = func_0x0ca03f2c(iVar2,iVar3,uVar7,uVar8,uVar12);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar5 = *(uint *)(iVar4 + 0xb8) & *(int *)(iVar2 + 0x18) - 1U >> 5;
    uVar6 = (uVar5 & 0x7ff) * 0x20;
    cVar1 = *(char *)(*(int *)(iVar2 + 0x70) + uVar6);
    iVar3 = *(int *)(iVar2 + 0x70) + uVar6;
    if (cVar1 == '\0') break;
    if (((cVar1 != -0x1b) && (-1 < (int)((uint)*(byte *)(iVar3 + 0xb) << 0x1c))) &&
       (iVar3 = func_0x0ca4ed90(iVar3,iVar4 + 0x61,0xb), iVar3 == 0)) {
      uVar7 = *(undefined4 *)(iVar2 + 0x48);
      uVar8 = *(undefined4 *)(iVar2 + 0x4c);
      *(uint *)(iVar4 + 0x70) = uVar6 | uVar5 << 0x15;
      *(undefined4 *)(iVar4 + 0x98) = uVar10;
      *(undefined4 *)(iVar4 + 0x9c) = uVar9;
      *(undefined4 *)(iVar4 + 0x78) = uVar7;
      *(undefined4 *)(iVar4 + 0x7c) = uVar8;
      *(undefined4 *)(iVar4 + 0x88) = uVar7;
      *(undefined4 *)(iVar4 + 0x8c) = uVar8;
      *(undefined4 *)(iVar4 + 0x80) = *(undefined4 *)(iVar4 + 0xa8);
      *(undefined4 *)(iVar4 + 0x84) = *(undefined4 *)(iVar4 + 0xac);
      *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(iVar4 + 0xa8);
      *(undefined4 *)(iVar4 + 0x94) = *(undefined4 *)(iVar4 + 0xac);
      return 0;
    }
    uVar11 = func_0x0ca044d8(iVar2,iVar4 + 0xa0);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) {
      return -2;
    }
    uVar7 = *(undefined4 *)(iVar4 + 0xb0);
    uVar8 = *(undefined4 *)(iVar4 + 0xb4);
  }
  return -2;
}


