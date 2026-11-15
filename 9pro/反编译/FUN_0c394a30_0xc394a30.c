//  @ 0xc394a30  (thumb)

void FUN_0c394a30(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auVar10 [4];
  int iVar11;
  uint uVar12;
  bool bVar13;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [4];
  int iStack_38;
  int *piStack_34;
  
  func_0x0c34f82c(&iStack_5c,param_2,0x2c6d8aa9);
  func_0x0c34f414(auStack_3c,param_2);
  if (auStack_3c != (undefined1  [4])iStack_5c) {
    iVar1 = func_0x0c38dbf0(iStack_5c + 0x10,0x2c65c2d9);
    if (iVar1 == 0) {
      iVar1 = func_0x0c38dbf0(iStack_5c + 0x10,0x2c640b29);
      if (iVar1 != 0) {
        if (*param_4 != 0) {
          iVar1 = func_0x0c1d1e50();
          *param_5 = iVar1;
          func_0x0c1d1e84(iVar1,0x2c639e56);
          return;
        }
        uVar2 = 0x2c743e5f;
LAB_0c394dec:
        func_0x0c398e48(2,0x2c743e84,uVar2);
        return;
      }
      param_3 = func_0x0c38dbf0(iStack_5c + 0x10,0x2c748dd7);
      if (param_3 == 0) {
        uVar2 = func_0x0c34f43c(iStack_5c + 0x10);
        func_0x0c398e48(2,0x2c743e84,0x2c743ec3,uVar2);
        return;
      }
      if (*param_4 == 0) {
        uVar2 = 0x2c743e9c;
        goto LAB_0c394dec;
      }
      iVar1 = func_0x0c1d1e50();
      *param_5 = iVar1;
    }
    else {
      iVar1 = func_0x0c1d1df8(*(undefined4 *)(param_1 + 0x14));
      func_0x0c1d1e14(iVar1,0);
      *(byte *)(iVar1 + 0x3c) = *(byte *)(iVar1 + 0x3c) & 0xfc | 2;
      func_0x0c1d3a50(iVar1);
      func_0x0c1b913a(iVar1,0x2064);
      func_0x0c1bba44(iVar1,0x4000);
      func_0x0c1bbaba(iVar1,0x10);
      func_0x0c1bafe2(iVar1,7,0);
      func_0x0c1c308a(iVar1,1,0);
      *param_4 = iVar1;
      param_3 = 0;
    }
  }
  func_0x0c34f82c(auStack_3c,param_2,0x2c70c9cf);
  iStack_5c = (int)auStack_3c;
  func_0x0c34f414(auStack_3c,param_2);
  if ((auStack_3c != (undefined1  [4])iStack_5c) && (*(short *)(iStack_5c + 0x1e) == 3)) {
    func_0x0c36573c(&uStack_58,iStack_5c + 0x10);
    iVar1 = func_0x0c34f874(uStack_58,0x2c75a2b2);
    if (iVar1 != 0) {
      iStack_54 = 0;
      iStack_50 = 0;
      uStack_4c = 0;
      func_0x0c34f7d8(uStack_58,0x2c75a2b2);
      uVar2 = func_0x0c34f43c();
      uVar3 = func_0x0c434888();
      func_0x0c0781a8(auStack_3c,uVar2,uVar3);
      FUN_0c3945bc(auStack_3c,&iStack_54,0x3b,1);
      func_0x0c0761d8(auStack_3c);
      piVar4 = (int *)func_0x0c4916d8(0x38);
      func_0x0c468d5c(piVar4,param_1);
      piVar5 = *(int **)(param_1 + 0x244);
      if (piVar5 == *(int **)(param_1 + 0x248)) {
        uVar9 = (int)piVar5 - *(int *)(param_1 + 0x240);
        iVar1 = (int)uVar9 >> 2;
        uVar12 = iVar1 + 1;
        if (uVar12 < 0x40000000) goto LAB_0c394e60;
        goto LAB_0c394e5c;
      }
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)piVar4;
      }
      *(int **)(param_1 + 0x244) = piVar5 + 1;
      while( true ) {
        if ((param_3 != 0) && (iVar1 = *param_6, iVar1 != 0)) {
          func_0x0c3a0708(piVar4,iVar1 + 8);
          func_0x0c3a6a90(piVar4 + 9,iVar1 + 0x24,1);
        }
        iVar1 = iStack_50;
        iVar11 = 0;
        iStack_70 = 1;
        iStack_6c = 0;
        iStack_68 = 0;
        iStack_64 = 0;
        iStack_74 = -1;
        for (iVar6 = iStack_54; iVar1 != iVar6; iVar6 = iVar6 + 0xc) {
          func_0x0c07813e(auStack_48,iVar6);
          auStack_3c = (undefined1  [4])0x0;
          iStack_38 = 0;
          piStack_34 = (int *)0x0;
          FUN_0c3945bc(auStack_48,auStack_3c,0x3a,1);
          if (iStack_38 - (int)auStack_3c == 0x18) {
            iVar7 = func_0x0c3a95b8();
            bVar13 = (int)((uint)*(byte *)((int)auStack_3c + 0xc) << 0x1f) < 0;
            auVar10 = auStack_3c;
            if (bVar13) {
              auVar10 = *(undefined1 (*) [4])((int)auStack_3c + 0x14);
            }
            if (!bVar13) {
              auVar10 = (undefined1  [4])((int)auVar10 + 0xd);
            }
            iVar8 = (**(code **)(*piVar4 + 8))(piVar4);
            if (iVar8 != 0) {
              if (iVar7 < 0x72) {
                if (iVar7 < 0x6e) {
                  if (iVar7 == 0x57) {
                    uVar2 = func_0x0c065b16(auVar10);
                    iStack_74 = func_0x0c38e5d0(param_1,uVar2);
                  }
                }
                else {
                  switch(iVar7) {
                  case 0x6f:
                    uVar2 = func_0x0c065b16(auVar10);
                    iStack_6c = func_0x0c38e5d0(param_1,uVar2);
                    break;
                  case 0x70:
                    uVar2 = func_0x0c065b16(auVar10);
                    iVar11 = func_0x0c38e5d0(param_1,uVar2);
                    break;
                  case 0x71:
                    uVar2 = func_0x0c065b16(auVar10);
                    iStack_64 = func_0x0c38e5d0(param_1,uVar2);
                    break;
                  default:
                    uVar2 = func_0x0c065b16(auVar10);
                    iStack_68 = func_0x0c38e5d0(param_1,uVar2);
                  }
                }
              }
              else if (iVar7 == 0x98) {
                iStack_70 = func_0x0c3b4010(auVar10);
              }
            }
          }
          func_0x0c1812d2(auStack_3c);
          func_0x0c0761d8(auStack_48);
        }
        if ((param_3 != 0) || (*param_4 == 0)) {
          if (*param_5 != 0) {
            func_0x0c3a6a90(*param_5 + 8,piVar4 + 9,0);
          }
          goto LAB_0c394ca4;
        }
        if (((iStack_74 == -1) && (iStack_70 == 1)) &&
           (((iStack_6c == 0 && iStack_64 == 0) && iVar11 == 0) && iStack_68 == 0))
        goto LAB_0c394c90;
        iVar6 = func_0x0c071170(8);
        func_0x0c1d920c();
        piVar5 = *(int **)(param_1 + 0x250);
        if (piVar5 != *(int **)(param_1 + 0x254)) {
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar6;
          }
          *(int **)(param_1 + 0x250) = piVar5 + 1;
          goto LAB_0c394c00;
        }
        uVar9 = (int)piVar5 - *(int *)(param_1 + 0x24c);
        iVar1 = (int)uVar9 >> 2;
        uVar12 = iVar1 + 1;
        if (uVar12 < 0x40000000) break;
LAB_0c394e5c:
        uVar9 = func_0x0c064b80();
LAB_0c394e60:
        if (uVar9 < 0x7ffffff9) {
          uVar9 = iVar1 << 1;
          if ((uint)(iVar1 << 1) < uVar12) {
            uVar9 = uVar12;
          }
        }
        else {
          uVar9 = 0x3fffffff;
        }
        func_0x0c187df8(auStack_3c,uVar9);
        if (piStack_34 != (int *)0x0) {
          *piStack_34 = (int)piVar4;
        }
        piStack_34 = piStack_34 + 1;
        func_0x0c187582(param_1 + 0x240,auStack_3c);
        func_0x0c18755e(auStack_3c);
      }
      if (uVar9 < 0x7ffffff9) {
        uVar9 = iVar1 << 1;
        if ((uint)(iVar1 << 1) < uVar12) {
          uVar9 = uVar12;
        }
      }
      else {
        uVar9 = 0x3fffffff;
      }
      func_0x0c187df8(auStack_3c,uVar9);
      if (piStack_34 != (int *)0x0) {
        *piStack_34 = iVar6;
      }
      piStack_34 = piStack_34 + 1;
      func_0x0c187582(param_1 + 0x24c,auStack_3c);
      func_0x0c18755e(auStack_3c);
LAB_0c394c00:
      if (0 < iStack_74) {
        iStack_74 = iStack_74 -
                    *(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x244) + -4) + 8) + 8);
        func_0x0c1d9dd0(iVar6,0x59,(int)(short)iStack_74);
        iStack_74 = iStack_74 >> 1;
        iStack_64 = iStack_64 + iStack_74;
        iStack_68 = iStack_68 + iStack_74;
      }
      if (iStack_70 != 1) {
        func_0x0c1c308a(*param_4,iStack_70,0);
      }
      if (0 < iStack_64) {
        func_0x0c1d9dfc(iVar6,(int)(short)iStack_64);
      }
      if (0 < iStack_68) {
        func_0x0c1d9e0a(iVar6,(int)(short)iStack_68);
      }
      if (0 < iStack_6c) {
        func_0x0c1d9e18(iVar6,(int)(short)iStack_6c);
      }
      if (0 < iVar11) {
        func_0x0c1d9e26(iVar6,(int)(short)iVar11);
      }
      func_0x0c1c2d28(*param_4,iVar6,0);
LAB_0c394c90:
      func_0x0c1c2d28(*param_4,piVar4 + 9,0);
      *param_6 = (int)piVar4;
LAB_0c394ca4:
      func_0x0c1812d2(&iStack_54);
    }
  }
  func_0x0c34f82c(auStack_3c,param_2,0x2c70ba06);
  iStack_5c = (int)auStack_3c;
  func_0x0c34f414(auStack_3c,param_2);
  if ((undefined1  [4])iStack_5c == auStack_3c) goto LAB_0c394d78;
  if ((param_3 == 0) && (*param_4 != 0)) {
    iVar1 = func_0x0c1d1e50();
    *param_5 = iVar1;
  }
  uVar2 = func_0x0c34f43c(iStack_5c + 0x10);
  uVar3 = func_0x0c434888();
  func_0x0c0781a8(auStack_3c,uVar2,uVar3);
  piVar4 = (int *)*param_5;
  if ((int)auStack_3c << 0x1f < 0) {
    if ((piVar4 != (int *)0x0) && (piVar5 = piStack_34, piStack_34 != (int *)0x0)) {
LAB_0c394d1a:
      iVar1 = *piVar4;
      if ((iVar1 == 0) || ((int)((uint)*(byte *)(piVar4 + 4) << 0x1f) < 0)) {
        iVar1 = func_0x0c434888(piVar5);
        iVar1 = func_0x0c1d78e8(iVar1 + 1);
      }
      else {
        iVar6 = func_0x0c434888(piVar5);
        iVar1 = func_0x0c1d998c(iVar1,iVar6 + 1);
      }
      *piVar4 = iVar1;
      *(byte *)(piVar4 + 4) = *(byte *)(piVar4 + 4) & 0xfe;
      func_0x0c0669b4(iVar1,piVar5);
      func_0x0c1d1e32(piVar4[1]);
    }
  }
  else if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(auStack_3c + 1);
    goto LAB_0c394d1a;
  }
  func_0x0c0761d8(auStack_3c);
LAB_0c394d78:
  func_0x0c34f82c(auStack_3c,param_2,0x2c743efe);
  iStack_5c = (int)auStack_3c;
  func_0x0c34f414(auStack_3c,param_2);
  if (((undefined1  [4])iStack_5c != auStack_3c) && (*(short *)(iStack_5c + 0x1e) == 4)) {
    func_0x0c34f460(auStack_3c,iStack_5c + 0x10);
    for (iVar1 = func_0x0c34f514(auStack_3c); iVar6 = func_0x0c34f534(auStack_3c), iVar1 != iVar6;
        iVar1 = iVar1 + 0x10) {
      FUN_0c394a30(param_1,iVar1,param_3,param_4,param_5,param_6);
    }
  }
  return;
}


