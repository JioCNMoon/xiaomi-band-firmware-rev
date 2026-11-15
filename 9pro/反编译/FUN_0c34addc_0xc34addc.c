//  @ 0xc34addc  (thumb)

int FUN_0c34addc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  int iVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  undefined4 uStack_30;
  
  uVar9 = FUN_0c34a938();
  iVar1 = (int)uVar9;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (param_5 == 2) {
      uVar9 = func_0x0c35c486(param_1,(int)((ulonglong)uVar9 >> 0x20),*param_6,param_6[1]);
      if ((int)uVar9 != 0) {
        uVar9 = func_0x0c35c476(param_1,(int)((ulonglong)uVar9 >> 0x20),param_6[2],param_6[3]);
        if ((int)uVar9 != 0) {
          iVar2 = func_0x0c35cf5c(param_1,(int)((ulonglong)uVar9 >> 0x20),*param_6,param_6[1]);
          uVar9 = func_0x0c14dd98(param_1);
          uStack_3c = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar8 = 0;
          while( true ) {
            uStack_40 = (undefined4)uVar9;
            if (iVar2 <= iVar8) {
              func_0x0c35b98e(param_1,(int)((ulonglong)uVar9 >> 0x20),param_6[2],param_6[3],param_3,
                              param_4,1,&uStack_40);
              func_0x0c35baf8(param_1,extraout_r1,uStack_40,uStack_3c);
              return 1;
            }
            uVar9 = func_0x0c14dd80(param_1);
            uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
            uVar10 = func_0x0c14dd80(param_1);
            uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
            iStack_44 = -1;
            aiStack_38[0] = 0;
            iVar3 = func_0x0c35cfdc(param_1,uVar5,*param_6,param_6[1],iVar8,aiStack_38);
            if (iVar3 == 0) {
              aiStack_38[0] = 0;
            }
            func_0x0c35ca36(param_1,&iStack_44,aiStack_38[0],aiStack_38[0] >> 0x1f);
            func_0x0c469a76(param_1,extraout_r1_00,(int)uVar9,uVar7,0x2c705a20,iStack_44);
            iVar3 = iStack_44;
            iVar6 = iStack_44 * 0x90;
            if (*(char *)(iVar1 + iVar6 + 0x80) == '\0') {
              uVar4 = func_0x0c360960(param_1);
              iVar3 = func_0x0c093208(uVar4,iVar6 + 8 + iVar1,
                                      *(undefined4 *)(iVar3 * 4 + 0x2c7087a8),&UNK_0c3cee8d);
              if (iVar3 != 0) {
                return iVar3;
              }
              iVar3 = iStack_44 * 0x90 + iVar1;
              *(undefined4 *)(iVar3 + 0x78) = 0;
              *(undefined4 *)(iVar3 + 0x7c) = 3;
              *(undefined1 *)(iVar3 + 0x80) = 1;
            }
            if (iStack_44 != 0) break;
            iVar3 = *(int *)(iVar1 + 0x60);
            uVar11 = func_0x0c2ff458(iVar3,aiStack_38,0x10);
            if ((int)uVar11 != 0x10) {
              uVar7 = 0x2c705a29;
              goto LAB_0c34af74;
            }
            uVar4 = uStack_30;
            func_0x0c469a76(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar5,0x2c6549c4,
                            uStack_30);
            func_0x0c469a90(param_1,extraout_r1_01,(int)uVar9,uVar7,0x2c67de8d,uVar4,uVar10);
            func_0x0c46997c(param_1,extraout_r1_02,uStack_40,uStack_3c,iVar8,uVar4,uVar9);
            uVar9 = CONCAT44(extraout_r1_03,uStack_40);
            iVar8 = iVar8 + 1;
          }
          uVar7 = 0x2c705a4b;
          iVar3 = iStack_44;
LAB_0c34af74:
          iVar1 = func_0x0c14da0e(param_1,uVar7,iVar3);
          return iVar1;
        }
      }
    }
    iVar1 = func_0x0c14da0e(param_1,0x2c70b2ce);
  }
  return iVar1;
}


