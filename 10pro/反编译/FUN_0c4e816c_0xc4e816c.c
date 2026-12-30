// FUN_0c4e816c @ 0xc4e816c  (thumb)

undefined4 FUN_0c4e816c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char acStack_28 [12];
  
  iVar5 = *(int *)(param_1 + 4);
  uVar1 = FUN_0c4f81a4(*(undefined4 *)(iVar5 + 0x10));
  iVar2 = FUN_0c4f7e94(uVar1,0x22);
  FUN_0c4f75d8(uVar1);
  iVar3 = FUN_0c131664(0);
  uVar6 = (uint)*(byte *)(iVar5 + 0x15);
  iVar4 = (*(int *)(iVar5 + 0x5a) + 3) - iVar3;
  iVar8 = iVar4;
  FUN_0c130d20(6,0x2cbbbd28,0x2cb7aa24,0x2cd2ae54,iVar2,iVar4,uVar6);
  readjust_scroll(acStack_28,7);
  FUN_0c130d20(6,0x2cbbbd84,0x2cb7aa24,0x2cd2ae54,acStack_28[0]);
  if (((iVar2 != 0) && (0 < iVar4)) && (acStack_28[0] == '\x01')) {
    FUN_0c130d20(6,0x2cbbbdb4,0x2cb7aa24,0x2cd2ae54,iVar4,iVar8,uVar6);
    return 1;
  }
  if (*(char *)(iVar5 + 0x15) != '\0') {
    iVar2 = FUN_0c4e1e44(iVar5 + 0xc,*(undefined4 *)(iVar5 + 0x5a));
    uVar7 = (uint)bRam20114c10;
    iVar3 = (*(int *)(iVar5 + 0x5a) + 0x96) - iVar3;
    iVar8 = iVar3;
    FUN_0c130d20(6,0x2cbbbdd4,0x2cb7aa24,0x2cd2ae54,iVar3,uVar7,uVar6);
    if (iVar3 < 0) {
      if (iVar2 != 0) {
        return 1;
      }
    }
    else {
      if (iVar2 != 0) {
        return 1;
      }
      if (1 < bRam20114c10 - 1) {
        FUN_0c130d20(6,0x2cbbbe00,0x2cb7aa24,0x2cd2ae54,iVar8,uVar7);
        return 1;
      }
    }
    FUN_0c130d20(6,0x2cbbbe2c,0x2cb7aa24,0x2cd2ae54,iVar8,uVar7);
  }
  return 0;
}


