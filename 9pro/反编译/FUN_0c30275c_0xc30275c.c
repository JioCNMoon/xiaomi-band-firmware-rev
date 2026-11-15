//  @ 0xc30275c  (thumb)

int FUN_0c30275c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  int iStack_9c;
  undefined1 auStack_98 [16];
  int aiStack_88 [25];
  
  if (param_3 == (int *)0x0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = FUN_0c30153c(param_1,param_2,&iStack_9c);
    if (iVar2 < 0) {
      do {
        iVar2 = func_0x0c069dfc(0x200ace08);
        if (iVar2 < 0) {
          func_0x0c06b0e8(3,0x2c5dadd9,0x2c6f1cb7);
          goto LAB_0c302798;
        }
        uVar10 = uRam200d3078 + 1;
        uRam200d3078 = uVar10;
        func_0x0c069e8c(0x200ace08);
        func_0x0c068350(auStack_98,0x10,0x2c6f1457,uVar10 & 0xffffff);
        iVar2 = FUN_0c2ffc1c(auStack_98,aiStack_88,1);
      } while (-1 < iVar2);
      if (iVar2 == -2) goto LAB_0c3027ee;
      uVar7 = 0x6a;
      uVar3 = 0x2c6f1466;
      do {
        func_0x0c064b8a(uVar3,uVar7,0);
LAB_0c3027ee:
        iVar2 = func_0x0c067596(auStack_98);
        if (iVar2 == 0) {
LAB_0c302798:
          func_0x0c06b0e8(3,0x2c6f0695,0x2c6f1d9a);
          return -0xc;
        }
        iVar4 = FUN_0c301600(param_1,aiStack_88);
        iVar1 = aiStack_88[0];
        if (iVar4 < 0) {
          func_0x0c06b0e8(3,0x2c6f147b,0x2c6f1d9a,param_1);
          goto LAB_0c302816;
        }
        iVar4 = *(int *)(aiStack_88[0] + 0x10);
        if (iVar4 == 0) {
          iVar4 = -0x16;
          goto LAB_0c30285c;
        }
        piVar5 = (int *)func_0x0c071140(0x90);
        if (piVar5 == (int *)0x0) {
          iVar4 = -0xc;
          goto LAB_0c30285c;
        }
        *piVar5 = iVar4;
        if (*(code **)(iVar4 + 0x10) == (code *)0x0) {
          iVar4 = -0x26;
LAB_0c30284a:
          func_0x0c06b0e8(3,0x2c6f14a4,0x2c6f1e78,iVar4);
          goto LAB_0c302856;
        }
        iVar4 = (**(code **)(iVar4 + 0x10))(iVar4,0x601,piVar5 + 1);
        if (iVar4 < 0) goto LAB_0c30284a;
        uVar10 = (uint)piVar5[2] / (uint)piVar5[1];
        *(short *)(piVar5 + 0x1d) = (short)uVar10;
        if (piVar5[2] == piVar5[1] * (uVar10 & 0xffff)) goto LAB_0c30289c;
        uVar7 = 0x32b;
        uVar3 = 0x2c5d91ba;
      } while( true );
    }
    if (((code *)**(undefined4 **)(iStack_9c + 0x10) == (code *)0x0) ||
       (iVar2 = (*(code *)**(undefined4 **)(iStack_9c + 0x10))(iStack_9c), -1 < iVar2)) {
      iVar2 = 0;
      *param_3 = iStack_9c;
    }
    else {
      func_0x0c06b0e8(3,0x2c6f150c,0x2c6f1c97,param_1);
      FUN_0c2f9d84(iStack_9c);
    }
  }
  return iVar2;
LAB_0c30289c:
  pcVar8 = *(code **)(*piVar5 + 0x14);
  if ((pcVar8 == (code *)0x0) || (iVar4 = (*pcVar8)(*piVar5,pcVar8,0,0), iVar4 == -0x26)) {
LAB_0c3028c6:
    iVar4 = func_0x0c45bb8c(iVar2,0x2c6f2000,piVar5);
    if (-1 < iVar4) goto LAB_0c30285c;
    func_0x0c06b0e8(3,0x2c5d9b68,0x2c6f1e78,-iVar4);
    func_0x0c0707a4(piVar5[0x20]);
  }
  else {
    if (piVar5[0x20] != 0) {
LAB_0c3028b4:
      iVar4 = 0;
      iVar9 = 0;
      for (uVar10 = 0; uVar10 < (uint)piVar5[3]; uVar10 = uVar10 + 1) {
        if ((*(code **)(*piVar5 + 0x14) != (code *)0x0) &&
           (iVar6 = (**(code **)(*piVar5 + 0x14))(), iVar6 == 0)) {
          iVar6 = piVar5[0x20];
          *(uint *)(iVar6 + iVar9 * 8) = uVar10;
          *(int *)(iVar6 + iVar9 * 8 + 4) = iVar4;
          iVar9 = iVar9 + 1;
        }
        iVar4 = iVar4 + (uint)(0xfffffffe < uVar10);
      }
      piVar5[0x22] = iVar9;
      piVar5[0x23] = iVar9 >> 0x1f;
      goto LAB_0c3028c6;
    }
    iVar4 = func_0x0c0711f4(piVar5[3] << 3);
    piVar5[0x20] = iVar4;
    if (iVar4 != 0) goto LAB_0c3028b4;
    iVar4 = -0xc;
  }
LAB_0c302856:
  func_0x0c0707a4(piVar5);
LAB_0c30285c:
  FUN_0c2f9d84(iVar1);
  if (iVar4 < 0) {
    func_0x0c06b0e8(3,0x2c6f14d6,0x2c6f1d9a,param_1,iVar2,iVar4);
  }
  else {
    iVar4 = FUN_0c30275c(iVar2,param_2,param_3);
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f1d9a,iVar2,iVar4);
    }
    FUN_0c2ffd28(iVar2);
  }
LAB_0c302816:
  func_0x0c0707a4(iVar2);
  return iVar4;
}


