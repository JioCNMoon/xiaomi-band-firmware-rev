// systemStatusBluetooth @ 0xc3b77f8  (thumb)

undefined4 systemStatusBluetooth(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_98;
  int aiStack_94 [3];
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  
  if (*(char *)(param_2 + 0x10) == '\x01') {
    iVar7 = *(int *)(param_2 + 4);
    func_0x0c4349c0(&uStack_88,0,0x60);
    func_0x0c4349c0(&uStack_88,0,0x60);
    iVar1 = func_0x0c066608(iVar7,0x2c74b3d9,2);
    if (((iVar1 == 0) &&
        (iStack_98 = iVar1, aiStack_94[0] = iVar1,
        iVar1 = func_0x0c42e098(iVar7 + 2,0,&iStack_98,aiStack_94), iVar1 != 0)) &&
       (iVar1 = *(int *)(aiStack_94[0] * 0xc + *(int *)(iStack_98 * 0x14 + iRam200d0e50 + 0x10) + 8)
       , 0 < iVar1)) {
      iStack_6c = iVar1 >> 0x1f;
      iStack_70 = iVar1;
      iVar2 = func_0x0c071170(iVar1);
      if (iVar2 == 0) {
        func_0x0c1d97ec(3,0x2c6eb004,0x83,0x2c74ca14,0x2c685383);
      }
      else {
        iVar3 = func_0x0c1d98ac(aiStack_94,iVar7,2);
        if (iVar3 == 0) {
          iVar7 = func_0x0c1dbd46(aiStack_94,iVar2,iVar1,&iStack_98);
          if ((iVar7 != 0) || (iVar7 = iVar2, iStack_98 != iVar1)) {
            func_0x0c1d97ec(3,0x2c6eb004,0x93,0x2c74ca14,0x2c6847cb);
            iVar7 = 0;
            func_0x0c070790(iVar2);
            iVar1 = 0;
          }
          func_0x0c4744c8(aiStack_94);
          if (iVar7 != 0) {
            iVar3 = (int)(short)(ushort)((uint)(*(int *)(param_2 + 0x14) << 0xb) >> 0x15) *
                    (int)(short)(*(ushort *)(param_2 + 0x16) >> 5) * 2;
            iVar2 = func_0x0c1e8a3e(4,iVar3);
            uVar8 = 0;
            if (iVar2 == 0) {
              uVar6 = 0x23;
              uVar9 = 0x2c74b6cd;
            }
            else {
              iVar4 = func_0x0c070e7c(4,iVar1);
              if (iVar4 != 0) {
                piVar5 = (int *)func_0x0c1e8a2c(0xc);
                if (piVar5 == (int *)0x0) {
                  func_0x0c1d97ec(3,0x2c74b69d,0x31,0x2c74c9c7,0x2c74b70c);
                }
                else {
                  uStack_88 = 0;
                  uStack_84 = 0;
                  uStack_80 = 0x10000;
                  iStack_7c = iVar2;
                  iStack_78 = iVar3;
                  iStack_74 = iVar7;
                  iStack_70 = iVar1;
                  iStack_6c = iVar4;
                  iStack_68 = iVar1;
                  iVar1 = func_0x0c49b6c8(&uStack_88);
                  if (iVar1 == 0) {
                    if ((uStack_84._2_2_ != 0) && ((uStack_80 & 0xffff) != 0)) {
                      uVar8 = 1;
                      *piVar5 = iStack_7c;
                      piVar5[1] = iVar3;
                      *(short *)(piVar5 + 2) = uStack_84._2_2_;
                      *(undefined2 *)((int)piVar5 + 10) = (undefined2)uStack_80;
                      *(int **)(param_2 + 0x18) = piVar5;
                    }
                  }
                  else {
                    func_0x0c1e8abc(iVar2);
                    func_0x0c1e8abc(piVar5);
                  }
                }
                func_0x0c070790(iVar4);
                goto LAB_0c3b7946;
              }
              uVar6 = 0x29;
              uVar9 = 0x2c74b6f1;
            }
            func_0x0c1d97ec(3,0x2c74b69d,uVar6,0x2c74c9c7,uVar9);
LAB_0c3b7946:
            func_0x0c070790(iVar7);
            return uVar8;
          }
        }
        else {
          func_0x0c1d97ec(3,0x2c6eb004,0x89,0x2c74ca14,0x2c685375,iVar7);
          func_0x0c070790(iVar2);
        }
      }
    }
    else {
      func_0x0c1d97ec(3,0x2c6eb004,0x79,0x2c74ca14,0x2c74b679,iVar7);
    }
    func_0x0c1d97ec(3,0x2c6eb004,0x124,0x2c74ca38,0x2c74b68b);
  }
  return 0;
}


