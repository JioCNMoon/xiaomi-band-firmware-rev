// romfs_read @ 0xc6dff41  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint romfs_read(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar1 = _DAT_0c6e0000;
  uStack_28 = CONCAT44(param_2,_DAT_0c6e0000);
  uVar3 = func_0x0ca4ef40(6,0,_DAT_0c6e0008,_DAT_0c6e0004);
  piVar2 = _DAT_0c6e000c;
  if (param_2 != 2) {
    if (param_2 == 0) {
      uVar3 = func_0x0c6e1018(1);
      iVar5 = *piVar2;
      if (*(char *)(iVar5 + 0x38) != '\0') {
        *(undefined1 *)(iVar5 + 0x38) = 0;
        if (*(int *)(iVar5 + 0x3c) < 3) {
          iVar4 = *(int *)(iVar5 + 0x3c) + 1;
          *(int *)(iVar5 + 0x3c) = iVar4;
          uStack_20 = 3;
          uStack_1c = 1000;
          uStack_28 = CONCAT44(iVar4,uVar1);
          func_0x0ca4ef40(3,0,_DAT_0c6e0010,_DAT_0c6e0004);
          uStack_28 = uRam0c6dfff8;
          uVar3 = func_0x0c280bc0(*piVar2 + 0x40,_DAT_0c6e0014,1000,0);
        }
        else {
          uStack_28 = CONCAT44(3,uVar1);
          uVar3 = func_0x0ca4ef40(3,0,_DAT_0c6e0018,_DAT_0c6e0004);
        }
      }
    }
    return uVar3;
  }
  iVar5 = *_DAT_0c6e000c;
  *(undefined1 *)(iVar5 + 0x38) = 0;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  func_0x0c986410(param_1,0xff,0);
  uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
  iVar5 = func_0x0c54c764(_DAT_0c6e1550,0);
  uVar3 = 0;
  if ((iVar5 != 0) &&
     (uVar3 = func_0x0c54c948(_DAT_0c6e1554,0), uVar1 = _DAT_0c6e156c, iVar5 = _DAT_0c6e1568,
     0 < (int)uVar3)) {
    iVar4 = 0;
    puVar9 = _DAT_0c6e1558 + 4;
    puVar6 = _DAT_0c6e1558;
    do {
      iVar8 = iVar5 + iVar4 * 0x40;
      puVar7 = puVar6 + 1;
      uVar3 = func_0x0c54c588(*puVar6,iVar8,uVar1);
      if ((0 < (int)uVar3) && (*(char *)(iVar5 + iVar4 * 0x40) != '\0')) {
        aiStack_38[iVar4] = iVar8;
        iVar4 = iVar4 + 1;
      }
      puVar6 = puVar7;
    } while (puVar7 != puVar9);
    if (0 < iVar4) {
      uStack_40 = _DAT_0c6e155c;
      iStack_3c = iVar4;
      func_0x0ca4ef40(6,0,_DAT_0c6e1564,_DAT_0c6e1560);
      func_0x0c6e112c(aiStack_38,iVar4,1);
      iVar5 = func_0x0c6e00c8();
      uVar3 = 0;
      if (iVar5 != 0) {
        if (iVar5 == 0) {
          return 6;
        }
        uStack_18 = uStack_28._4_4_;
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_c0 = 1;
        uStack_c8 = 0x33;
        auStack_d8[0] = 0x1a;
        iVar5 = func_0x0c9875a0(iVar5,auStack_d8,_DAT_0c986b30,0,0);
        return (uint)(iVar5 < 1);
      }
    }
  }
  return uVar3;
}


