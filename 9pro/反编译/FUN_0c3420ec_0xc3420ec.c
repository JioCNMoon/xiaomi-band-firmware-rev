// FUN_0c3420ec @ 0xc3420ec  (thumb)

void FUN_0c3420ec(undefined1 param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_34 [4];
  int iStack_30;
  undefined2 uStack_2c;
  
  iVar8 = param_3 * 0x20;
  iVar4 = iRam200ad5f8;
  while( true ) {
    if (iVar4 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_34,0,0xc);
    auStack_34[0] = param_1;
    iVar2 = FUN_0c071170(iVar8);
    if (iVar2 == 0) break;
    iVar5 = param_2 + 4;
    iVar3 = iVar2 + 4;
    for (uVar7 = 0; uVar7 < param_3; uVar7 = uVar7 + 1) {
      *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(iVar5 + -4);
      func_0x0c4349f0(iVar3,iVar5,0x10);
      *(undefined1 *)(iVar3 + 0x10) = *(undefined1 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
      puVar1 = (undefined4 *)(iVar5 + 0x18);
      iVar5 = iVar5 + 0x20;
      *(undefined4 *)(iVar3 + 0x18) = *puVar1;
      iVar3 = iVar3 + 0x20;
    }
    param_2 = param_2 + iVar8;
    uStack_2c = (undefined2)param_3;
    iStack_30 = iVar2;
    iVar3 = FUN_0c342078(3,iVar4,auStack_34,0xc);
    if (iVar3 == 0) {
      FUN_0c070790(iVar2 + iVar8);
      iVar4 = FUN_0c3413d0(3);
      if (iVar4 == 0) {
        return;
      }
      uVar6 = 0x2c6fe404;
      goto LAB_0c342166;
    }
    FUN_0c341230();
    iVar4 = *(int *)(iVar4 + 4);
  }
  iVar4 = FUN_0c3413d0(3);
  if (iVar4 == 0) {
    return;
  }
  uVar6 = 0x2c6fe3d6;
LAB_0c342166:
  FUN_0c06b0e8(3,uVar6);
  return;
}


