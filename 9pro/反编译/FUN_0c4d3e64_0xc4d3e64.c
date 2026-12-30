// FUN_0c4d3e64 @ 0xc4d3e64  (thumb)

undefined4 FUN_0c4d3e64(int param_1,byte *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return 6;
  }
  if (param_2 == (byte *)0x0) {
    uVar4 = 6;
  }
  else {
    iVar5 = 0x200ee910;
    iVar6 = 0;
    do {
      iVar7 = *(int *)(iVar5 + 4);
      iVar3 = iVar6;
      if (iVar7 != iVar5) {
        func_0x0c4349f0(iVar6 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
        iVar7 = *(int *)(iVar7 + 4);
        iVar3 = iVar6 + 1;
        if (iVar5 != iVar7) {
          func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
          iVar7 = *(int *)(iVar7 + 4);
          iVar3 = iVar6 + 2;
          if (iVar5 != iVar7) {
            func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
            iVar7 = *(int *)(iVar7 + 4);
            iVar3 = iVar6 + 3;
            if (iVar5 != iVar7) {
              func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
              iVar7 = *(int *)(iVar7 + 4);
              iVar3 = iVar6 + 4;
              if (iVar5 != iVar7) {
                func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
                iVar7 = *(int *)(iVar7 + 4);
                iVar3 = iVar6 + 5;
                if (iVar5 != iVar7) {
                  func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
                  iVar7 = *(int *)(iVar7 + 4);
                  iVar3 = iVar6 + 6;
                  if (iVar5 != iVar7) {
                    func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
                    iVar7 = *(int *)(iVar7 + 4);
                    iVar3 = iVar6 + 7;
                    if (iVar5 != iVar7) {
                      func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
                      iVar7 = *(int *)(iVar7 + 4);
                      iVar3 = iVar6 + 8;
                      if (iVar5 != iVar7) {
                        func_0x0c4349f0(iVar3 * 0x60 + 0x200ee550,iVar7 + 8,0x60);
                        iVar3 = iVar6 + 9;
                        if (iVar5 != *(int *)(iVar7 + 4)) {
                          iVar1 = iVar3 * 0x60;
                          iVar3 = iVar6 + 10;
                          func_0x0c4349f0(iVar1 + 0x200ee550,*(int *)(iVar7 + 4) + 8,0x60);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      iVar5 = iVar5 + 8;
      iVar6 = iVar3;
    } while (iVar5 != 0x200ee938);
    if ((int)(uint)*param_2 < iVar3) {
      return 9;
    }
    if (iVar3 != 0) {
      iVar5 = 0;
      iVar6 = 0x200ee550;
      do {
        func_0x0c4349f0(param_1,iVar6,6);
        FUN_0c0669b4(param_1 + 0xe,iVar6 + 0xf);
        *(undefined1 *)(param_1 + 6) = *(undefined1 *)(iVar6 + 0xe);
        iVar5 = iVar5 + 1;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar6 + 8);
        puVar2 = (undefined2 *)(iVar6 + 0xc);
        iVar6 = iVar6 + 0x60;
        *(undefined2 *)(param_1 + 0xc) = *puVar2;
        param_1 = param_1 + 0x30;
      } while (iVar5 != iVar3);
    }
    uVar4 = 0;
    *param_2 = (byte)iVar3;
  }
  return uVar4;
}


