//  @ 0xc1e5790  (thumb)

void FUN_0c1e5790(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [2];
  undefined2 uStack_5a;
  undefined2 uStack_56;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [48];
  
  bVar7 = *(byte *)(param_2 + 2) & 0x7f;
  if ((bVar7 == 0x16) || (iVar5 = func_0x0c1c098c(0x2c684fd4), iVar5 == 1)) {
    iVar5 = *param_2;
    if (bVar7 == 0x14) {
      psVar6 = (short *)param_2[4];
      if (iVar5 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar5 + 4);
      }
      iVar2 = FUN_0c1e52ce(uVar1);
      iVar2 = iVar2 - (short)((*(short *)(iVar5 + 0x18) + 1) - *(short *)(iVar5 + 0x14));
      iVar5 = (int)*psVar6;
      if (iVar2 < iVar5) {
        iVar2 = iVar5;
      }
      *psVar6 = (short)iVar2;
    }
    else if (bVar7 == 0x2b) {
      if (iVar5 != 0) {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_0c1e5148(iVar5,0);
    }
    else if (bVar7 == 0x16) {
      if (iVar5 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar5 + 4);
      }
      func_0x0c1c3e1c(auStack_4c);
      func_0x0c1baae4(iVar2,0,auStack_4c);
      iVar3 = func_0x0c1c12d0(param_2);
      uVar1 = *(undefined4 *)(iVar3 + 0xc);
      iVar4 = func_0x0c1d7a44(auStack_64,uVar1,iVar2 + 0x14);
      if (iVar4 != 0) {
        *(undefined1 **)(iVar3 + 0xc) = auStack_64;
        app_widget_manager_init(iVar2,auStack_5c);
        uStack_54 = *(undefined4 *)(iVar5 + 0x14);
        uVar8 = *(undefined4 *)(iVar3 + 0xc);
        uStack_50 = CONCAT22(uStack_5a,*(undefined2 *)(iVar5 + 0x18));
        iVar2 = func_0x0c1d7a44(&uStack_54,uVar8);
        if (iVar2 != 0) {
          *(undefined4 **)(iVar3 + 0xc) = &uStack_54;
          func_0x0c1c5d14(iVar3,auStack_4c,iVar5 + 0x14,*(undefined4 *)(iVar5 + 0x24),0);
          *(undefined4 *)(iVar3 + 0xc) = uVar8;
        }
        uStack_54 = CONCAT22(uStack_56,*(undefined2 *)(iVar5 + 0x14));
        uStack_50 = *(undefined4 *)(iVar5 + 0x18);
        iVar2 = func_0x0c1d7a44(&uStack_54,uVar8);
        if (iVar2 != 0) {
          *(undefined4 **)(iVar3 + 0xc) = &uStack_54;
          func_0x0c1c5d14(iVar3,auStack_4c,iVar5 + 0x14,*(undefined4 *)(iVar5 + 0x24),0);
        }
        *(undefined4 *)(iVar3 + 0xc) = uVar1;
      }
    }
  }
  return;
}


