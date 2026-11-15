//  @ 0xc06b4cc  (thumb)

int FUN_0c06b4cc(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    iVar4 = 0x16;
  }
  else {
    iVar3 = func_0x0c03acec();
    if (iVar3 == *(int *)(param_2 + 0x10)) {
      uVar1 = *(undefined1 *)(param_1 + 0xc);
      if (param_3 == 0) {
        iVar4 = func_0x0c03d79c(param_1,param_2);
      }
      else {
        func_0x0c03bacc();
        bVar6 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar7 = getBasePriority();
          bVar6 = (byte)uVar7;
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority(0x80);
        }
        *(undefined4 *)(param_2 + 0x10) = 0xffffffff;
        uVar7 = *(undefined4 *)(param_2 + 0x14);
        iVar4 = func_0x0c03cbd0(param_2);
        if (iVar4 == 0) {
          do {
            iVar5 = func_0x0c03d5c4(param_1,uVar1,param_3);
          } while (iVar5 == -4);
          if (iVar5 < 0) {
            iVar4 = -iVar5;
          }
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar6);
        }
        iVar5 = func_0x0c03d67c(param_2,0);
        if (iVar5 == 0) {
          *(int *)(param_2 + 0x10) = iVar3;
          *(undefined4 *)(param_2 + 0x14) = uVar7;
        }
        else if (iVar4 == 0) {
          iVar4 = iVar5;
        }
        func_0x0c03b900();
      }
    }
    else {
      iVar4 = 1;
    }
  }
  return iVar4;
}


