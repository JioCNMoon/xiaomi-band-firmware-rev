// FUN_0c806878 @ 0xc806878  (thumb)

void FUN_0c806878(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_2c;
  
  if (param_1 != 0) {
    func_0x0c5974f0();
    func_0x0c5972e0(param_1,auStack_48);
    iVar1 = func_0x0c596478(param_1);
    if (0 < iVar1) {
      iVar5 = 0x1fffffff;
      iVar4 = -1;
      iVar2 = 0;
      do {
        iVar3 = iVar2;
        iVar2 = func_0x0c597210(param_1,iVar3);
        if (iVar2 != 0) {
          func_0x0c5972e0(iVar2,auStack_38);
          iVar2 = (iStack_34 + iStack_2c) / 2 - (iStack_44 + iStack_3c) / 2;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < iVar5) {
            iVar4 = iVar3;
            iVar5 = iVar2;
          }
        }
        iVar2 = iVar3 + 1;
      } while (iVar1 != iVar3 + 1);
      if (-1 < iVar4) {
        if (param_2 == 0) {
          uVar6 = 0x7f;
        }
        else {
          uVar6 = 0xb2;
        }
        iVar1 = 0;
        while( true ) {
          iVar2 = func_0x0c597210(param_1,iVar1);
          if (iVar2 != 0) {
            uVar7 = uVar6;
            if (iVar4 == iVar1) {
              uVar7 = 0xff;
            }
            iVar5 = func_0x0c596478();
            if ((iVar5 == 0) || (iVar2 = func_0x0c597210(iVar2,0), iVar2 != 0)) {
              func_0x0c596868(iVar2,uVar7,0);
            }
          }
          if (iVar3 == iVar1) break;
          iVar1 = iVar1 + 1;
        }
      }
    }
    return;
  }
  return;
}


