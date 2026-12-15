// get_projection_info_2 @ 0xc6d809c  (thumb)

void get_projection_info_2(int param_1,undefined4 param_2)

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
    if ((((char)piVar9[5] != '\0') && (psVar2 != (short *)0x0)) && (*psVar2 != 0)) {
      if (*psVar2 == 1) {
        (**(code **)(piVar9[2] + 0x28))();
        puVar11 = *(undefined4 **)(psVar2 + 2);
        FUN_0ca4ef40(6,0,0x2cc6ed9c,0x2cc6f35c,0x2cdd2c34);
        pcVar8 = *(code **)(piVar9[2] + 0x10);
        (*pcVar8)(piVar9[2],pcVar8,*puVar11,puVar11[1],puVar11[2],puVar11[3]);
      }
      else {
        (**(code **)(piVar9[2] + 0x28))();
        if (*piVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6ede8,0x2cc6f35c,0x2cdd2c1c);
        }
        else {
          puVar13 = (ushort *)piVar9[4];
          if (puVar13 == (ushort *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc6f2e8,0x2cc6f35c,0x2cdd2c1c);
          }
          else if (*puVar13 == 0) {
            FUN_0ca4ef40(3,0,0x2cc6f304,0x2cc6f35c,0x2cdd2c1c);
          }
          else {
            func_0x0c5972e8();
            uVar3 = FUN_0c8a4fc0(0x3f);
            uVar3 = FUN_0c89e6e4(*piVar9,uVar3,0,0,0);
            iVar4 = func_0x0c597210(uVar3,0xffffffff);
            if (iVar4 != 0) {
              func_0x0c5966a0(iVar4,0xffffff,0);
            }
            func_0x0c5964b8(uVar3,0x10);
            uVar3 = FUN_0c89e6c8(*piVar9);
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
            uVar5 = FUN_0ca41974(0x2cc6f320);
            func_0x0c595c20(iVar4,uVar5);
            uVar5 = FUN_0c909348(0x20119f74);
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
              do {
                iVar12 = *(int *)(puVar13 + 2) + uVar10 * 0x18;
                iVar6 = FUN_0c5f6ed4(uVar3);
                FUN_0c5f6f20(iVar6,0x2cc6f118,*(undefined4 *)(iVar12 + 0x10),0,0,0,0);
                if (iVar7 == 0) {
                  uVar5 = 0x10;
                  iVar7 = iVar4;
                }
                else {
                  uVar5 = 8;
                }
                func_0x0c596ac8(iVar6,iVar7,0xe,0,uVar5);
                uVar10 = uVar10 + 1;
                func_0x0c595e50(iVar6,0xc6d803d,7,iVar12);
                iVar7 = iVar6;
              } while (uVar1 != uVar10);
            }
          }
        }
      }
    }
  }
  return;
}


