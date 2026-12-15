// FUN_0c286904 @ 0xc286904  (thumb)

int FUN_0c286904(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  uint uStack_290;
  uint uStack_28c;
  undefined1 auStack_280 [32];
  int iStack_260;
  undefined2 uStack_228;
  undefined1 auStack_128 [260];
  
  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar7 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4688c(0x2cbe68f8,uVar7,0x2cbe68c4,0x1af,0x2cbe6a90);
    if (param_1 == 0) {
      return -1;
    }
  }
  else {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar7 = FUN_0ca4e8c0(*puVar3);
      FUN_0ca4688c(0x2cbe68f8,uVar7,0x2cbe68c4,0x1b0,0x2cbe6aa0);
      return -1;
    }
    iVar1 = FUN_0c288988(*(undefined4 *)(param_1 + 8),&uStack_290);
    if (iVar1 == 0) {
      FUN_0c288a80(*(undefined4 *)(param_1 + 8));
      func_0x0c596378(&uStack_228,*(undefined4 *)(param_1 + 4));
      iVar1 = func_0x0c5975d8(*(undefined4 *)(param_1 + 4));
      *(undefined2 *)((int)&uStack_228 + iVar1) = 0x2f;
      iVar1 = (int)&uStack_228 + iVar1 + 1;
      if (uStack_290 != 0 || uStack_28c != 0) {
        uVar8 = 0;
        uVar11 = 0;
        do {
          iVar2 = FUN_0c2889c8(*(undefined4 *)(param_1 + 8),auStack_280,iVar1,
                               0x100 - (iVar1 - (int)&uStack_228),0,0,0,0);
          if (iVar2 != 0) {
            puVar3 = (undefined4 *)FUN_0ca40254();
            uVar4 = FUN_0ca4e8c0(*puVar3);
            uVar7 = 0x1bc;
            uVar9 = 0x2cbe6af4;
            goto LAB_0c2869b8;
          }
          iVar2 = func_0x0c597140(param_2,iVar1);
          if (iVar2 == 0) {
            iVar1 = FUN_0c288f4c(*(undefined4 *)(param_1 + 8));
            if (iVar1 != 0) {
              puVar3 = (undefined4 *)FUN_0ca40254();
              uVar4 = FUN_0ca4e8c0(*puVar3);
              uVar9 = 0x2cbe6b78;
              uVar7 = 0x1d0;
              goto LAB_0c2869b8;
            }
            func_0x0c596378(auStack_128,&uStack_228);
            puVar5 = (undefined1 *)FUN_0ca4eed4(auStack_128,0x2f);
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
              FUN_0c286634(auStack_128);
            }
            iVar2 = FUN_0ca284b8(&uStack_228,7,0x1ff);
            iVar1 = iVar2;
            if (iVar2 < 1) {
              puVar3 = (undefined4 *)FUN_0ca40254();
              uVar7 = FUN_0ca4e8c0(*puVar3);
              FUN_0ca4688c(0x2cbe68f8,uVar7,0x2cbe68c4,0x1d1,0x2cbe69dc);
              FUN_0c289210(*(undefined4 *)(param_1 + 8));
              if (iVar2 != 0) {
                return iVar2;
              }
              goto LAB_0c286a86;
            }
            iVar10 = 0;
            iVar12 = iStack_260;
            if (0x7cfff < iStack_260) {
              iVar12 = 0x7d000;
            }
            iVar6 = FUN_0ca57fd4(iVar12);
            if (iVar6 != 0) goto LAB_0c286a4c;
            puVar3 = (undefined4 *)FUN_0ca40254();
            uVar7 = FUN_0ca4e8c0(*puVar3);
            FUN_0ca4688c(0x2cbe68f8,uVar7,0x2cbe68c4,0x1d7,0x2cbe69fc);
            FUN_0c289210(*(undefined4 *)(param_1 + 8));
            goto LAB_0c286a86;
          }
          FUN_0c288ad0(*(undefined4 *)(param_1 + 8));
          bVar13 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          uVar11 = uVar11 + bVar13;
        } while (uVar11 <= uStack_28c && (uint)(uStack_290 <= uVar8) <= uVar11 - uStack_28c);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = FUN_0ca4e8c0(*puVar3);
      uVar9 = 0x2cbe6ab0;
      uVar7 = 0x1b1;
LAB_0c2869b8:
      FUN_0ca4688c(0x2cbe68f8,uVar4,0x2cbe68c4,uVar7,uVar9);
    }
  }
  FUN_0c289210(*(undefined4 *)(param_1 + 8));
  return -1;
  while( true ) {
    iVar1 = FUN_0ca2a76c(iVar2,iVar6);
    if (iVar1 < 1) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar7 = FUN_0ca4e8c0(*puVar3);
      uVar9 = 0x2cbe6a68;
      uVar4 = 0x1dd;
      goto LAB_0c286a70;
    }
    if (iStack_260 <= iVar10) break;
LAB_0c286a4c:
    iVar1 = FUN_0c288f7c(*(undefined4 *)(param_1 + 8),iVar6,iVar12);
    iVar10 = iVar10 + iVar1;
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar7 = FUN_0ca4e8c0(*puVar3);
      uVar4 = 0x1db;
      uVar9 = 0x2cbe6bb0;
LAB_0c286a70:
      FUN_0ca4688c(0x2cbe68f8,uVar7,0x2cbe68c4,uVar4,uVar9);
      FUN_0c289210(*(undefined4 *)(param_1 + 8));
      goto LAB_0c286a80;
    }
  }
  FUN_0c289210(*(undefined4 *)(param_1 + 8));
  iVar1 = 0;
LAB_0c286a80:
  FUN_0ca57f88(iVar6);
LAB_0c286a86:
  FUN_0ca2661c(iVar2);
  return iVar1;
}


