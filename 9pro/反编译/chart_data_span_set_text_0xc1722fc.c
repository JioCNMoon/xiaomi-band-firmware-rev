// chart_data_span_set_text @ 0xc1722fc  (thumb)

undefined4 chart_data_span_set_text(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_40 [28];
  
  if (param_4 != -1) {
    uVar2 = func_0x0c14d2cc();
    return uVar2;
  }
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x90);
  uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x94);
  iVar3 = func_0x0c152ce0();
  if (iVar3 == 0) {
    if (*(short *)(param_3 + 6) != 0x12) {
      func_0x0c14d2a8(param_1,0x12);
      return 0;
    }
    iVar3 = *(int *)(param_3 + 0x28);
    if ((*(uint *)(iVar3 + 4) & 0x7fffffff) != 0) {
      func_0x0c14e8e4(param_1,auStack_40,*(uint *)(iVar3 + 4) & 0x7fffffff,*(byte *)(iVar3 + 7) >> 7
                      ,uVar2,uVar7);
      uVar8 = *(uint *)(iVar3 + 4) & 0x7fffffff;
      bVar1 = false;
      iVar6 = 0;
      do {
        if ((int)uVar8 <= iVar6) {
          uVar2 = func_0x0c14efb0(auStack_40);
          return uVar2;
        }
        iVar4 = func_0x0c14b04c(iVar3,iVar6);
        iVar9 = iVar6 + 1;
        if (iVar4 == 0x5b) {
          if (bVar1) {
LAB_0c17239e:
            iVar5 = -1;
            iVar6 = iVar9;
          }
          else {
            if ((iVar9 < (int)uVar8) && (iVar5 = func_0x0c14b04c(iVar3,iVar9), iVar5 == 0x5d)) {
              iVar9 = iVar6 + 2;
              iVar5 = 0x5d;
            }
            else {
              iVar5 = -1;
            }
            bVar1 = true;
            iVar6 = iVar9;
          }
        }
        else if (iVar4 < 0x5c) {
          if (iVar4 == 0xd) {
            iVar5 = 0x72;
          }
          else {
            if (iVar4 == 0x2f) {
              if (bVar1) {
                iVar5 = -1;
                iVar6 = iVar9;
              }
              else {
                iVar5 = 0x2f;
                iVar4 = 0x5c;
                iVar6 = iVar9;
              }
              goto LAB_0c1723b2;
            }
            if (iVar4 != 10) goto LAB_0c17239e;
            iVar5 = 0x6e;
          }
          iVar4 = 0x5c;
          iVar6 = iVar9;
        }
        else if (iVar4 == 0x5c) {
          if ((int)uVar8 <= iVar9) goto LAB_0c17239e;
          iVar5 = func_0x0c14b04c(iVar3,iVar9);
          iVar6 = iVar6 + 2;
        }
        else {
          iVar5 = -1;
          iVar6 = iVar9;
          if (iVar4 == 0x5d) {
            bVar1 = false;
          }
        }
LAB_0c1723b2:
        func_0x0c14e5ce(auStack_40,iVar4);
        if (-1 < iVar5) {
          func_0x0c14e5ce(auStack_40,iVar5);
        }
      } while( true );
    }
  }
  uVar2 = func_0x0c14ea7a(param_1,0x2c6636d8);
  return uVar2;
}


