// FUN_0c1a7664 @ 0xc1a7664  (thumb)

int FUN_0c1a7664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 0x10000;
  iStack_4c = 0;
  uStack_48 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  iVar8 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x5c);
  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined1 *)(param_1 + 7);
  uStack_54 = 0;
  iStack_34 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_64 = param_2;
  uStack_30 = param_4;
  uStack_2c = param_3;
  iVar1 = FUN_0c1a657c(param_1,0xc1a64c5,&uStack_64);
  if (iVar1 != 0) {
    iVar8 = iVar8 - iVar5;
    *(undefined4 *)(param_1 + 0x14) = uVar7;
    *(undefined1 *)(param_1 + 7) = uVar3;
    iVar1 = FUN_0c1a87b4(param_1,*(int *)(param_1 + 0x20) + iVar8,iVar1);
    iVar5 = *(int *)(param_1 + 0x20);
    puVar6 = (undefined4 *)(iVar5 + iVar8);
    if (iVar1 == 4) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xa4);
      *(int *)(iVar5 + iVar8) = iVar2;
      *(byte *)(puVar6 + 2) = *(byte *)(iVar2 + 4) | 0x40;
    }
    else if (iVar1 == 5) {
      iVar2 = FUN_0c1b1860(param_1,0x2cbbd12c,0x17);
      *(int *)(iVar5 + iVar8) = iVar2;
      *(byte *)(puVar6 + 2) = *(byte *)(iVar2 + 4) | 0x40;
    }
    else {
      uVar3 = 0;
      if (iVar1 != -2) {
        iVar5 = *(int *)(param_1 + 0xc);
        uVar7 = *(undefined4 *)(iVar5 + -0xc);
        *puVar6 = *(undefined4 *)(iVar5 + -0x10);
        puVar6[1] = uVar7;
        uVar3 = *(undefined1 *)(iVar5 + -8);
      }
      *(undefined1 *)(puVar6 + 2) = uVar3;
    }
    *(undefined4 **)(param_1 + 0xc) = puVar6 + 4;
    FUN_0c1a6718(param_1);
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  uStack_60 = FUN_0c1acac8(param_1,uStack_60,uStack_58,0);
  uStack_58 = 0;
  FUN_0c1aca54(param_1,uStack_54,iStack_4c * 0x18);
  FUN_0c1aca54(param_1,uStack_48,iStack_40 << 4);
  FUN_0c1aca54(param_1,uStack_3c,iStack_34 << 4);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -0x10000;
  return iVar1;
}


