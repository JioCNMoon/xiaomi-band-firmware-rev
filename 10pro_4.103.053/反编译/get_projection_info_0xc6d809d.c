// get_projection_info @ 0xc6d809d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_projection_info(int param_1,undefined4 param_2)

{
  ushort uVar1;
  short *psVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  ushort *puVar13;
  undefined4 uStack_30;
  
  piVar9 = *(int **)(param_1 + 0xc);
  if (piVar9 != (int *)0x0) {
    psVar2 = (short *)func_0x0c595db0(param_2);
    piVar9[4] = (int)psVar2;
    uVar3 = _DAT_0c6d82d4;
    if ((((char)piVar9[5] != '\0') && (psVar2 != (short *)0x0)) && (*psVar2 != 0)) {
      if (*psVar2 == 1) {
        (**(code **)(piVar9[2] + 0x28))();
        puVar11 = *(undefined4 **)(psVar2 + 2);
        func_0x0ca4ef40(6,0,_DAT_0c6d82dc,_DAT_0c6d82d8,uVar3);
        pcVar8 = *(code **)(piVar9[2] + 0x10);
        (*pcVar8)(piVar9[2],pcVar8,*puVar11,puVar11[1],puVar11[2],puVar11[3]);
      }
      else {
        (**(code **)(piVar9[2] + 0x28))();
        if (*piVar9 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c6d82e4,_DAT_0c6d82d8,_DAT_0c6d82e0);
        }
        else {
          puVar13 = (ushort *)piVar9[4];
          if (puVar13 == (ushort *)0x0) {
            func_0x0ca4ef40(3,0,_DAT_0c6d82ec,_DAT_0c6d82d8,_DAT_0c6d82e0);
          }
          else if (*puVar13 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6d82e8,_DAT_0c6d82d8,_DAT_0c6d82e0);
          }
          else {
            func_0x0c5972e8();
            uVar3 = func_0x0c8a4fc0(0x3f);
            uVar3 = func_0x0c89e6e4(*piVar9,uVar3,0,0,0);
            iVar4 = func_0x0c597210(uVar3,0xffffffff);
            if (iVar4 != 0) {
              func_0x0c5966a0(iVar4,0xffffff,0);
            }
            func_0x0c5964b8(uVar3,0x10);
            uVar3 = func_0x0c89e6c8(*piVar9);
            func_0x0c597290(uVar3,2,0,0x38);
            func_0x0c596248(uVar3,0x150,0x1a8);
            func_0x0c596f60(uVar3,0xff,0);
            func_0x0c596078(uVar3,0xc);
            func_0x0c5975c0(uVar3,0);
            func_0x0c595bc8(uVar3,0);
            func_0x0c596568(uVar3,0);
            func_0x0c595d88(uVar3,0);
            iVar4 = func_0x0c597170(uVar3);
            piVar9[1] = iVar4;
            func_0x0c596248(iVar4,0x130,0x2a);
            uVar5 = func_0x0ca41974(_DAT_0c6d82c4);
            func_0x0c595c20(iVar4,uVar5);
            uVar5 = func_0x0c909348(_DAT_0c6d82c8);
            func_0x0c595d58(iVar4,uVar5,0);
            func_0x0c597290(iVar4,2,0,10);
            uStack_30 = CONCAT13(uStack_30._3_1_,0xaa0000);
            uStack_30 = CONCAT22(uStack_30._2_2_,0xaaaa);
            func_0x0c5966a0(iVar4,uStack_30,0);
            func_0x0c595b38(iVar4,2,0);
            uVar1 = *puVar13;
            if (uVar1 != 0) {
              uVar10 = 0;
              iVar7 = 0;
              while( true ) {
                iVar12 = *(int *)(puVar13 + 2) + uVar10 * 0x18;
                iVar6 = func_0x0c5f6ed4(uVar3);
                func_0x0c5f6f20(iVar6,_DAT_0c6d82d0,*(undefined4 *)(iVar12 + 0x10),0,0,0,0);
                if (iVar7 == 0) {
                  uVar5 = 0x10;
                  iVar7 = iVar4;
                }
                else {
                  uVar5 = 8;
                }
                func_0x0c596ac8(iVar6,iVar7,0xe,0,uVar5);
                uVar10 = uVar10 + 1;
                func_0x0c595e50(iVar6,_DAT_0c6d82cc,7,iVar12);
                if (uVar1 == uVar10) break;
                iVar7 = iVar6;
              }
            }
          }
        }
      }
    }
  }
  return;
}


