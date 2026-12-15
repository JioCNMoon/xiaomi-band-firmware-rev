// FUN_0c646640 @ 0xc646640  (thumb)

/* WARNING: Possible PIC construction at 0x0c6466a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6466e2: Changing call to branch */

void FUN_0c646640(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_50;
  
  iVar8 = *(int *)(param_1 + 0xc);
  if ((iVar8 != 0) && (iVar3 = func_0x0c596b58(), iVar3 != 0)) {
    cVar2 = *(char *)(iVar3 + 0x18);
    iVar4 = FUN_0c646f40(cVar2);
    if (iVar4 == 0) {
      return;
    }
    iVar3 = func_0x0c597210(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    cVar1 = func_0x0c596428(param_2);
    if (((*(char *)(iVar8 + 8) == '\0') && (iVar8 = FUN_0c647540(), iVar8 == 0)) &&
       (cVar1 == '\x01')) {
      iVar8 = *(int *)(iVar4 + 4);
      if (iVar8 != 0) {
        uVar5 = func_0x0c597210(iVar3,0);
        func_0x0c5963e8(uVar5,iVar8);
        goto SUB_0c597290;
      }
      bVar7 = true;
    }
    else {
      iVar8 = *(int *)(iVar4 + 8);
      if (iVar8 != 0) {
        uVar5 = func_0x0c597210(iVar3,0);
        func_0x0c5963e8(uVar5,iVar8);
        goto SUB_0c597290;
      }
      bVar7 = false;
    }
    if ((cVar2 == '\x01') &&
       (cVar2 = func_0x0c596030(param_2), (cVar1 == '\x01') != (cVar2 == '\x01'))) {
      if (bVar7) {
        func_0x0c595d30(aiStack_98);
        uStack_70 = 0;
        uStack_60 = 0xffffffce;
        uStack_68 = 0x42140000;
        uStack_6c = 0xcf000000;
        uStack_64 = 1000;
        aiStack_98[1] = 0xc645c0d;
        uStack_88 = 0xc645c6d;
        uStack_50 = 0;
        aiStack_98[0] = iVar3;
        func_0x0c597680(aiStack_98);
      }
      else {
        func_0x0c5966b0(iVar3,0xc645c0d);
        iVar8 = FUN_0c646f40(1);
        if (iVar8 != 0) {
          uVar6 = *(undefined4 *)(iVar8 + 8);
          uVar5 = func_0x0c597210(iVar3,0);
          func_0x0c5963e8(uVar5,uVar6);
SUB_0c597290:
          (*(code *)0x1c02afdd)(uVar5,9,0,0);
          return;
        }
      }
    }
  }
  return;
}


