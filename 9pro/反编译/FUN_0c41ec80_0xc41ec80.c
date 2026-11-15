//  @ 0xc41ec80  (thumb)

void FUN_0c41ec80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  int iStack_38;
  uint auStack_34 [2];
  
  if (param_4 == -1) {
    auStack_34[0] = 0;
    iVar2 = func_0x0c14ddac(param_2,&iStack_38,auStack_34,param_3,0x11);
    if (iVar2 == 0) {
      for (uVar11 = 0; uVar11 < auStack_34[0]; uVar11 = uVar11 + 1) {
        iVar10 = iStack_38 + uVar11 * 8;
        uVar12 = func_0x0c15047a(param_2,*(undefined4 *)(iVar10 + 4));
        iVar2 = (int)uVar12;
        uVar12 = func_0x0c35ce40(param_2,(int)((ulonglong)uVar12 >> 0x20),param_3,0xffffffff,
                                 *(undefined4 *)(iVar10 + 4));
        iVar10 = (int)((ulonglong)uVar12 >> 0x20);
        uVar3 = (undefined4)uVar12;
        if (iVar10 == 6) {
          func_0x0c35e5e0(3,0x2c76a99a,0x2c76a98d,0x30d,uVar11);
          func_0x0c35baf8(param_2,extraout_r1,uVar3,6);
          func_0x0c14c12c(param_2,iVar2);
        }
        else {
          puVar4 = (undefined1 *)func_0x0c0667a4(iVar2,0x3a);
          puVar9 = puVar4;
          if (puVar4 != (undefined1 *)0x0) {
            puVar9 = puVar4 + 1;
            *puVar4 = 0;
          }
          uVar12 = func_0x0c35d60e(param_1,iVar2,puVar9);
          iVar6 = (int)uVar12;
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = 0x3a;
          }
          if (iVar6 == 0) {
            iVar6 = func_0x0c434888(iVar2);
            if ((iVar2 != 0) && (iVar6 != 0)) {
              iVar5 = func_0x0c0667a4(iVar2,0x3a);
              if (iVar5 == 0) {
                uVar7 = func_0x0c364374(iVar2,iVar6);
                uVar8 = 9999;
              }
              else {
                iVar6 = (iVar6 + -1) - (iVar5 - iVar2);
                uVar7 = func_0x0c364374(iVar2);
                if (iVar6 == 0) {
                  uVar8 = 9999;
                }
                else {
                  uVar8 = func_0x0c364374(iVar5 + 1,iVar6);
                }
              }
              iVar6 = func_0x0c3619ec(param_2,uVar7,uVar8);
              if (iVar6 != 0) {
                *(undefined1 *)(iVar6 + 0x20) = 0;
                func_0x0c35d5ca(param_1,iVar6);
                goto LAB_0c41ed78;
              }
            }
            func_0x0c35e5e0(3,0x2c70d596,0x2c76a98d,0x327,iVar2);
          }
          else {
            uVar12 = func_0x0c35c476(param_2,(int)((ulonglong)uVar12 >> 0x20),uVar3,iVar10);
            uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 == 0) {
              if ((*(int *)(iVar6 + 0x10) == 8) && (*(int *)(iVar6 + 0x18) != 0)) {
                func_0x0c070790();
                *(undefined4 *)(iVar6 + 0x18) = 0;
                uVar8 = extraout_r1_01;
              }
              if (iVar10 == -7) {
                *(undefined4 *)(iVar6 + 0x10) = 8;
                iVar5 = func_0x0c35c2f8(param_2,uVar8,uVar3,0xfffffff9);
                if (iVar5 != 0) {
                  func_0x0c361790(iVar6,iVar5);
                }
                func_0x0c14c12c(param_2,iVar5);
              }
              else if (iVar10 == 1) {
                *(undefined4 *)(iVar6 + 0x10) = 1;
                uVar1 = func_0x0c425ab2(param_2,uVar8,uVar3,1);
                *(undefined4 *)(iVar6 + 0x10) = 1;
                *(undefined1 *)(iVar6 + 0x18) = uVar1;
              }
              else {
                uVar12 = func_0x0c35c45e(uVar3,iVar10);
                if ((int)uVar12 != 0) {
                  *(undefined4 *)(iVar6 + 0x10) = 4;
                  uVar12 = func_0x0c425ad2(param_2,(int)((ulonglong)uVar12 >> 0x20),uVar3,iVar10);
                  *(undefined4 *)(iVar6 + 0x10) = 4;
                  *(undefined8 *)(iVar6 + 0x18) = uVar12;
                }
              }
            }
            else {
              func_0x0c35e5e0(3,0x2c70d4d8,0x2c76a9c9,0x189,0x2c76a9c9);
            }
            *(undefined1 *)(iVar6 + 0x20) = 1;
          }
LAB_0c41ed78:
          func_0x0c14c12c(param_2,iVar2);
          func_0x0c35baf8(param_2,extraout_r1_00,uVar3,iVar10);
        }
      }
      func_0x0c35ce78(param_2);
    }
  }
  return;
}


