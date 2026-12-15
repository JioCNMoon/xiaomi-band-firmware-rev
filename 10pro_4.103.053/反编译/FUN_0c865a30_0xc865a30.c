// FUN_0c865a30 @ 0xc865a30  (thumb)

undefined4 FUN_0c865a30(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar1 = FUN_0c8654ec(param_1,0);
  if (((iVar1 != 0) && (iVar2 = FUN_0c1ff818(iVar1,0x2cbc43dc), iVar2 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar3 = FUN_0c20010c();
      if (iVar3 == 0) break;
      iVar5 = param_2[1] + iVar6 * 0xc;
      uVar4 = *(undefined4 *)(iVar5 + 4);
      uVar7 = *(undefined4 *)(iVar5 + 8);
      iVar5 = FUN_0c1ffbe0(iVar3,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
      if (iVar5 == 0) break;
      uVar4 = FUN_0ca9d318(uVar4);
      iVar5 = FUN_0c1ffaf8(uVar4,iVar3,0x2ccc01e0);
      if (iVar5 == 0) break;
      uVar4 = FUN_0ca9d318(uVar7);
      iVar5 = FUN_0c1ffaf8(uVar4,iVar3,0x2ccc01f0);
      if (iVar5 == 0) break;
      FUN_0c1ff860(iVar2,iVar3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  uVar4 = FUN_0c1ff65c(iVar1);
  FUN_0c1feff0(iVar1);
  return uVar4;
}


