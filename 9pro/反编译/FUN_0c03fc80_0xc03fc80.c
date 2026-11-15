//  @ 0xc03fc80  (thumb)

int FUN_0c03fc80(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int aiStack_88 [6];
  uint uStack_70;
  int iStack_6c;
  
  if (param_2 == param_4) {
    if (param_3 != (int *)0x0) {
      iVar10 = *param_3;
      piVar6 = (int *)param_3[1];
      uVar7 = param_3[4];
      iVar9 = param_3[5];
      iVar3 = param_3[6];
      uVar1 = *(ushort *)(param_3 + 2);
      uVar8 = (uint)uVar1;
      if (((iVar10 != 0) && (piVar6 != (int *)0x0)) && (uVar8 != 0)) {
        iVar2 = func_0x0c2ffc1c(piVar6,aiStack_88,1);
        if (iVar2 < 0) {
          uVar5 = 0x2c5da3d5;
          uVar4 = 0x2c5d9af8;
          iVar3 = iVar2;
          goto LAB_0c03fcea;
        }
        if ((int)((iStack_6c - iVar9) - (uint)(uStack_70 < uVar7)) <
            (int)(uint)(uStack_70 - uVar7 < uVar8)) {
          func_0x0c06b0e8(3,0x2c5d9b1a,0x2c5da3d5);
          return -0x22;
        }
        iVar2 = func_0x0c071140(0x40);
        if (iVar2 == 0) {
          return -0xc;
        }
        func_0x0c064c94();
        uVar4 = func_0x0c486984(uStack_70 - uVar7,(iStack_6c - iVar9) - (uint)(uStack_70 < uVar7),
                                uVar8,0);
        *(uint *)(iVar2 + 0x18) = uVar7;
        *(int *)(iVar2 + 0x1c) = iVar9;
        *(undefined4 *)(iVar2 + 0x10) = uVar4;
        *(ushort *)(iVar2 + 0x20) = uVar1;
        iVar9 = iVar2 + 0x28;
        if (((char)iVar3 == '\0') && (iVar3 = func_0x0c2fcdc4(iVar9,piVar6,3), -1 < iVar3)) {
          *(undefined1 *)(iVar2 + 0x23) = 1;
LAB_0c03fd62:
          iVar3 = func_0x0c45bb8c(iVar10,0x2c5da420,iVar2);
          if (-1 < iVar3) {
            return 0;
          }
          func_0x0c06b0e8(3,0x2c5d9b68,0x2c5da3d5,-iVar3);
          func_0x0c2fa16c(iVar9);
        }
        else {
          iVar3 = func_0x0c2fcdc4(iVar9,piVar6,1);
          if (-1 < iVar3) goto LAB_0c03fd62;
          func_0x0c06b0e8(3,0x2c5d9b46,0x2c5da3d5,piVar6,iVar3);
        }
        func_0x0c069d9c(iVar2);
        goto LAB_0c03fda8;
      }
    }
LAB_0c03fe16:
    iVar3 = -0x16;
  }
  else {
    if (param_2 != 0x1f02) {
      return -0x19;
    }
    if (param_3 == (int *)0x0) goto LAB_0c03fe16;
    iVar2 = func_0x0c30275c(param_3,1,aiStack_88);
    if (iVar2 < 0) {
      uVar5 = 0x2c5da213;
      uVar4 = 0x2c5d9b46;
      piVar6 = param_3;
      iVar3 = -iVar2;
LAB_0c03fcea:
      func_0x0c06b0e8(3,uVar4,uVar5,piVar6,iVar3);
      return iVar2;
    }
    iVar2 = *(int *)(aiStack_88[0] + 0x1c);
    func_0x0c46e8d8();
    if (iVar2 == 0) {
      func_0x0c064b8a(0x2c5d919c,0x1c6,0);
    }
    if (*(char *)(iVar2 + 0x22) != '\0') {
      return -0x10;
    }
    iVar3 = func_0x0c2fee92(param_3);
    if (*(int *)(iVar2 + 0x38) != 0) {
      func_0x0c2fa16c(iVar2 + 0x28);
    }
    func_0x0c069d9c(iVar2);
LAB_0c03fda8:
    func_0x0c0707a4(iVar2);
  }
  return iVar3;
}


