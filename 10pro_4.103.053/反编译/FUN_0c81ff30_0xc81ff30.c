// FUN_0c81ff30 @ 0xc81ff30  (thumb)

undefined4 FUN_0c81ff30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_228 [516];
  
  if (((*(char *)(param_2 + 0x7c) != '\0') && (iVar7 = *(int *)(param_2 + 0x80), iVar7 != 0)) &&
     (*(int *)(iVar7 + 4) != 0)) {
    func_0x0c596e18(auStack_228,0,0x200);
    iVar1 = ps_record_2(0x14,*(undefined4 *)(iVar7 + 4));
    *(int *)(param_1 + 0x60) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02bc,0x2ccb1358,0x2cdeca5c);
LAB_0c82004a:
      FUN_0c81fe84(param_1);
      return 0xffffffff;
    }
    *(short *)(param_1 + 0x5c) = (short)*(undefined4 *)(iVar7 + 4);
    if (0 < *(int *)(iVar7 + 4)) {
      iVar9 = 0;
      iVar5 = iVar7;
      do {
        iVar6 = iVar1 + iVar9 * 0x14;
        FUN_0ca468b8(auStack_228,0x2cc355d4,*(undefined4 *)(iVar5 + 8));
        iVar2 = func_0x0c5975d8(auStack_228);
        uVar3 = ps_record_2(iVar2 + 1);
        *(undefined4 *)(iVar1 + iVar9 * 0x14) = uVar3;
        uVar4 = func_0x0c5975d8(auStack_228);
        func_0x0c595e30(uVar3,auStack_228,uVar4);
        if (*(int *)(iVar5 + 0xc) != 0) {
          *(undefined1 *)(iVar6 + 0xc) = 1;
          *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar5 + 0xc);
        }
        iVar1 = ps_record_2(4,*(undefined4 *)(iVar5 + 0x14));
        *(int *)(iVar6 + 8) = iVar1;
        if (iVar1 == 0) {
LAB_0c82003a:
          FUN_0ca4ef40(3,0,0x2ccb02dc,0x2ccb1358,0x2cdeca5c);
          goto LAB_0c82004a;
        }
        uVar8 = 0;
        *(short *)(iVar6 + 4) = (short)*(undefined4 *)(iVar5 + 0x14);
        if (*(int *)(iVar5 + 0x14) != 0) {
          do {
            uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x18) + uVar8 * 4);
            iVar1 = func_0x0c5975d8(uVar4);
            iVar2 = *(int *)(iVar6 + 8);
            uVar3 = ps_record_2(iVar1 + 1);
            *(undefined4 *)(iVar2 + uVar8 * 4) = uVar3;
            iVar1 = *(int *)(*(int *)(iVar6 + 8) + uVar8 * 4);
            if (iVar1 == 0) goto LAB_0c82003a;
            iVar2 = func_0x0c5975d8(uVar4);
            func_0x0c595e30(iVar1,uVar4,iVar2 + 1);
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(iVar5 + 0x14));
        }
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + 0x14;
        if (*(int *)(iVar7 + 4) <= iVar9) break;
        iVar1 = *(int *)(param_1 + 0x60);
      } while( true );
    }
    *(undefined1 *)(param_1 + 0x5a) = 1;
  }
  return 0;
}


