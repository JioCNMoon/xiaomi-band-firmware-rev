// FUN_0c4c2a44 @ 0xc4c2a44  (thumb)

int FUN_0c4c2a44(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined2 auStack_30 [2];
  undefined4 auStack_2c [2];
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0ca4e878(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca4ea60(iVar1,0x2cc102b8);
  if (iVar2 != 0) {
    iVar2 = iVar1 + 0xb;
    puVar3 = (undefined1 *)FUN_0ca4edf8(iVar2,0x2f);
    puVar10 = puVar3;
    if (puVar3 != (undefined1 *)0x0) {
      puVar10 = puVar3 + 1;
      *puVar3 = 0;
    }
    puVar8 = (undefined4 *)0x2cdb3d14;
    do {
      puVar9 = puVar8 + 1;
      uVar11 = *puVar8;
      uVar4 = func_0x0c5975d8(uVar11);
      iVar5 = FUN_0ca4eea8(uVar11,iVar2,uVar4);
      if (iVar5 == 0) {
        iVar5 = ps_record_2(0x100,1);
        iVar6 = func_0x0c5975d8();
        iVar12 = iVar5 + iVar6;
        iVar7 = func_0x0c597140(iVar2,0x2cc39c0c);
        if (iVar7 == 0) {
          FUN_0ca46938(iVar12,0x100 - iVar6,0x2cc102c4,iVar2);
        }
        else {
          iVar7 = func_0x0c597140(iVar2,0x2cc85440);
          if (iVar7 == 0) {
            FUN_0ca46938(iVar12,0x100 - iVar6,0x2cc102d0,iVar2,0x2cc43270);
          }
          else {
            FUN_0ca46938(iVar12,0x100 - iVar6,0x2cc102d0,iVar2,param_1);
          }
        }
        if (param_3 == 0) goto LAB_0c4c2ae0;
        auStack_30[0] = 0x2f;
        uVar4 = FUN_0ca57fd4(0x100);
        auStack_2c[0] = 0;
        func_0x0c596378(uVar4,iVar5);
        iVar2 = FUN_0ca4ebcc(uVar4,auStack_30,auStack_2c);
        if (iVar2 != 0) goto LAB_0c4c2b54;
        goto LAB_0c4c2bc8;
      }
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)0x2cdb3d28);
  }
  FUN_0ca57f88(iVar1);
  return 0;
  while( true ) {
    *(undefined1 *)(iVar2 + -1) = 0x2f;
    iVar2 = FUN_0ca53f70(uVar4,0);
    if ((iVar2 != 0) && (iVar2 = FUN_0ca27f7c(uVar4,0x1ff), iVar2 != 0)) break;
LAB_0c4c2b54:
    iVar2 = FUN_0ca4ebcc(0,auStack_30,auStack_2c);
    if (iVar2 == 0) {
      iVar2 = FUN_0ca53f70(uVar4,0);
      if ((iVar2 == 0) || (iVar2 = FUN_0ca27f7c(uVar4,0x1ff), iVar2 == 0)) {
LAB_0c4c2bc8:
        FUN_0ca57f88(uVar4);
LAB_0c4c2ae0:
        if (puVar10 != (undefined1 *)0x0) {
          FUN_0ca4ee80(iVar12,0x2cbef188);
          FUN_0ca4ee80(iVar12,puVar10);
        }
        FUN_0ca57f88(iVar1);
        return iVar5;
      }
      break;
    }
  }
  puVar8 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc1eb04,0x2cc1eae4,0x73,0x2cc1eae4,iVar5,*puVar8);
  FUN_0ca57f88(iVar5);
  FUN_0ca57f88(uVar4);
  return 0;
}


