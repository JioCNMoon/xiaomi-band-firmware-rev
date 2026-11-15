//  @ 0xc354398  (thumb)

undefined8
FUN_0c354398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  undefined4 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  iVar2 = func_0x0c152346(param_3,param_4,uRam200d59bc);
  uVar12 = func_0x0c14dd54(param_1,uRam200d59b4);
  iVar8 = (int)(uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  if (cRam200d59cc == '\0') {
    if (iVar8 == 6) {
      uVar10 = 0x86;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)func_0x0c071170(0x50);
      if (cRam200d59cc != '\0') goto LAB_0c35448e;
      if (puVar4 == (undefined4 *)0x0) {
        uVar10 = 0x89;
      }
      else {
        puVar4[0xc] = 0;
        puVar4[10] = 0;
        puVar4[3] = 0;
        *puVar4 = param_1;
        uVar10 = func_0x0c152346(param_3,param_4,uRam200d59bc);
        puVar4[1] = uVar10;
        if (param_6[1] == -7) {
          if (param_6[3] == -7) {
            if (param_6[5] == -7) {
              uVar13 = func_0x0c35c2f8(param_1,0,param_6[4]);
              cVar1 = cRam200d59cc;
              puVar4[0xb] = (int)uVar13;
              if (cVar1 != '\0') goto LAB_0c35448e;
              if ((int)uVar13 == 0) {
                uVar10 = 0x95;
              }
              else {
                iVar5 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar13 >> 0x20),*param_6,param_6[1]
                                       );
                if (cRam200d59cc != '\0') goto LAB_0c35448e;
                if (iVar5 == 0) {
                  uVar10 = 0x98;
                }
                else {
                  func_0x0c35e5e0(1,0x2c709e6b,0x2c709e5a,0x99,iVar5);
                  if (cRam200d59cc != '\0') goto LAB_0c35448e;
                  iVar6 = func_0x0c07110c(1,0x58);
                  puVar4[2] = iVar6;
                  if (iVar6 == 0) {
                    uVar10 = 0x9a;
                  }
                  else {
                    if (cRam200d59cc != '\0') goto LAB_0c35448e;
                    iVar6 = func_0x0c091b30(iVar6,iVar5);
                    if (iVar6 == 0) {
                      func_0x0c14c12c(param_1,iVar5);
                      iVar5 = func_0x0c35c2f8(param_1,extraout_r1_00,param_6[2],param_6[3]);
                      if (cRam200d59cc != '\0') goto LAB_0c35448e;
                      if (iVar5 == 0) {
                        uVar10 = 0x9e;
                      }
                      else {
                        iVar6 = puVar4[2];
                        if (iVar6 != 0) {
                          iVar7 = func_0x0c0665d8(0x2c70b7e8,iVar5,4);
                          if (iVar7 == 0) {
                            uVar10 = 0x2c;
                            iVar7 = 1;
                          }
                          else {
                            uVar10 = 0x2734;
                            iVar7 = iVar5;
                          }
                          func_0x0c138714(*(undefined4 *)(iVar6 + 0x18),uVar10,iVar7);
                          func_0x0c14c12c(param_1,iVar5);
                          puVar4[0x12] = puVar4 + 0x12;
                          puVar4[0x13] = puVar4 + 0x12;
                          puVar11 = puVar4 + 0x10;
                          puVar4[0x10] = puVar11;
                          puVar4[0x11] = puVar11;
                          puVar4[0x10] = *(undefined4 *)(iVar2 + 8);
                          puVar4[0x11] = (undefined4 *)(iVar2 + 8);
                          *(undefined4 **)(*(int *)(iVar2 + 8) + 4) = puVar11;
                          *(undefined4 **)(iVar2 + 8) = puVar11;
                          if (0xfffffff4ffffffff < uVar12) {
                            *piVar3 = *piVar3 + 1;
                          }
                          *(ulonglong *)(puVar4 + 6) = uVar12;
                          if (iVar8 == -1) {
                            piVar3[10] = (int)puVar4;
                          }
                          uVar10 = puVar4[6];
                          uVar9 = puVar4[7];
                          goto LAB_0c354544;
                        }
                        uVar10 = 0xa6;
                      }
                    }
                    else {
                      uVar10 = 0x9b;
                    }
                  }
                }
              }
            }
            else {
              uVar10 = 0x92;
            }
          }
          else {
            uVar10 = 0x91;
          }
        }
        else {
          uVar10 = 0x90;
        }
      }
    }
    func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar10);
    func_0x0c35f0d4(param_1);
    cRam200d59cc = '\x01';
  }
  else {
    puVar4 = (undefined4 *)0x0;
  }
LAB_0c35448e:
  func_0x0c070790(puVar4);
  func_0x0c35baf8(param_1,extraout_r1,piVar3,iVar8);
  uVar10 = 0;
  uVar9 = 6;
LAB_0c354544:
  return CONCAT44(uVar9,uVar10);
}


