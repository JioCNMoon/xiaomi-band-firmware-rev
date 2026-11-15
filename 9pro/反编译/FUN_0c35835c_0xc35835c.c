//  @ 0xc35835c  (thumb)

undefined8
FUN_0c35835c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  int iStack_30;
  int aiStack_2c [2];
  
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  iVar2 = func_0x0c152346(param_3,param_4,uRam200d59b4);
  if (cRam200d59cc == '\0') {
    if (iVar2 == 0) {
      func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,0x208);
      func_0x0c35f0d4(param_1);
      cRam200d59cc = '\x01';
      goto LAB_0c35839e;
    }
    func_0x0c35ca36(param_1,aiStack_2c,*param_6,param_6[1]);
    if (cRam200d59cc != '\0') goto LAB_0c35839e;
    iVar9 = 0;
    if (param_6[3] == -7) {
      iVar11 = func_0x0c35c2f8(param_1,extraout_r1,param_6[2]);
      if (cRam200d59cc == '\0') {
        if (iVar11 == 0) {
          func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,0x20e);
          func_0x0c35f0d4(param_1);
          cRam200d59cc = '\x01';
          iVar9 = 0;
          iVar10 = 0;
          goto LAB_0c3583e0;
        }
        iVar9 = 0;
        if (param_6[5] != -7) {
          func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,0x210);
          func_0x0c35f0d4(param_1);
          cRam200d59cc = '\x01';
          goto LAB_0c35844c;
        }
        uVar12 = func_0x0c35c2f8(param_1,0,param_6[4]);
        iVar10 = (int)uVar12;
        if (cRam200d59cc != '\0') goto LAB_0c3583e0;
        if (iVar10 == 0) {
          uVar3 = 0x212;
LAB_0c358464:
          func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar3);
          func_0x0c35f0d4(param_1);
          cRam200d59cc = '\x01';
        }
        else {
          if (aiStack_2c[0] == 1) {
            if (param_6[7] == -7) {
              iVar9 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar12 >> 0x20),param_6[6]);
              if (cRam200d59cc == '\0') {
                if (iVar9 != 0) {
                  iVar4 = FUN_0c3570f0(*(undefined4 *)(iVar2 + 0x2c),iVar9);
                  *(int *)(iVar2 + 0x28) = iVar4;
                  if (iVar4 == 0) {
                    iVar4 = FUN_0c352fb8(*(undefined4 *)(iVar2 + 0x2c),0x2c6d039c,iVar9);
                    cVar1 = cRam200d59cc;
                    *(int *)(iVar2 + 0x28) = iVar4;
                    if (cVar1 != '\0') goto LAB_0c3583e0;
                    if (iVar4 == 0) {
                      uVar3 = 0x21d;
                      goto LAB_0c3584a4;
                    }
                  }
                  iVar5 = *(int *)(iVar2 + 8);
                  iVar4 = *(int *)(iVar2 + 0x28);
                  if ((iVar5 != 0) && (iVar4 != 0)) {
                    uVar13 = 10;
                    uVar3 = 0x10;
                    iVar2 = iVar5 + 0x54;
                    iVar5 = iVar5 + 0x50;
                    iVar6 = iVar10;
                    goto LAB_0c358510;
                  }
                  goto LAB_0c35851c;
                }
                uVar3 = 0x218;
LAB_0c3584a4:
                func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar3);
                func_0x0c35f0d4(param_1);
                cRam200d59cc = '\x01';
              }
              goto LAB_0c3583e0;
            }
            uVar3 = 0x216;
            goto LAB_0c358464;
          }
          if (aiStack_2c[0] != 2) {
LAB_0c35851a:
            iVar9 = 0;
LAB_0c35851c:
            func_0x0c14c12c(param_1,iVar11);
            func_0x0c14c12c(param_1,iVar10);
            func_0x0c14c12c(param_1,iVar9);
            uVar3 = 1;
            goto LAB_0c358536;
          }
          if (param_6[7] != -7) {
            uVar3 = 0x222;
            goto LAB_0c358464;
          }
          iVar6 = func_0x0c35c2f8(param_1,0,param_6[6]);
          if (cRam200d59cc == '\0') {
            if (iVar6 != 0) {
              piVar7 = (int *)func_0x0c14da68(param_1,0xc);
              if (piVar7 == (int *)0x0) {
                func_0x0c14c12c(param_1,iVar6);
                iVar9 = 0;
                goto LAB_0c3583e0;
              }
              piVar8 = piVar7 + 1;
              *piVar7 = iVar6;
              piVar7[1] = (int)piVar8;
              piVar7[2] = (int)piVar8;
              piVar7[1] = *(int *)(iVar2 + 0x48);
              piVar7[2] = iVar2 + 0x48;
              *(int **)(*(int *)(iVar2 + 0x48) + 4) = piVar8;
              *(int **)(iVar2 + 0x48) = piVar8;
              func_0x0c35ca36(param_1,&iStack_30,param_6[8],param_6[9]);
              iVar4 = iStack_30;
              iVar2 = *(int *)(iVar2 + 8);
              if ((iVar2 == 0) || (iStack_30 == 0)) goto LAB_0c35851a;
              iVar9 = func_0x0c434888(iVar10);
              iVar5 = iVar2 + 0x50;
              iVar2 = iVar2 + 0x54;
              if (iVar9 != 0) {
                func_0x0c134c2c(iVar5,iVar2,1,iVar11,0xb,iVar10,0xc,iVar6,0xd,iVar4,0x11);
                iVar9 = 0;
                goto LAB_0c35851c;
              }
              uVar13 = 0xd;
              uVar3 = 0xc;
              iVar9 = 0;
LAB_0c358510:
              func_0x0c134c2c(iVar5,iVar2,1,iVar11,uVar3,iVar6,uVar13,iVar4,0x11);
              goto LAB_0c35851c;
            }
            uVar3 = 0x224;
            goto LAB_0c358464;
          }
        }
        iVar9 = 0;
        goto LAB_0c3583e0;
      }
      goto LAB_0c35844c;
    }
    func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,0x20c);
    func_0x0c35f0d4(param_1);
    cRam200d59cc = '\x01';
    iVar11 = 0;
    iVar10 = iVar9;
  }
  else {
LAB_0c35839e:
    iVar11 = 0;
LAB_0c35844c:
    iVar9 = 0;
    iVar10 = iVar9;
  }
LAB_0c3583e0:
  func_0x0c14c12c(param_1,iVar11);
  func_0x0c14c12c(param_1,iVar10);
  func_0x0c14c12c(param_1,iVar9);
  uVar3 = 0;
LAB_0c358536:
  return CONCAT44(1,uVar3);
}


