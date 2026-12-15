// FUN_0c62330c @ 0xc62330c  (thumb)

void FUN_0c62330c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar7 = *(int *)(param_1 + 0xc);
  iVar2 = func_0x0c596b58();
  if ((((iVar7 != 0) && (iVar2 != 0)) && (iVar3 = func_0x0c595db0(param_2), iVar3 != 0)) &&
     (*(char *)(iVar3 + 0x1c) != '\0')) {
    if (*(char *)(iVar7 + 0x38) == '\0') {
      iVar2 = func_0x0c597210(iVar2,2);
      if (iVar2 != 0) {
        func_0x0c5972e8();
        uVar4 = func_0x0c596538(iVar2);
        func_0x0c5964b8(uVar4,2);
        func_0x0c5971b0(uVar4,0xd7);
        uStack_30 = (uint)uStack_30._3_1_ << 0x18;
        func_0x0c5974c8(uVar4,uStack_30);
        func_0x0c597570(uVar4,0xffffff);
        func_0x0c596708(uVar4,0xff,0);
        func_0x0c597290(uVar4,9,0,0);
        func_0x0c597288(uVar4,0,0);
        (*(code *)0x1c05c90d)(uVar4,iVar3,*(undefined4 *)(iVar3 + 0x18));
        return;
      }
    }
    else if ((*(char *)(iVar7 + 0x38) == '\x01') && (iVar2 = func_0x0c597210(iVar2,3), iVar2 != 0))
    {
      func_0x0c5972e8();
      uVar4 = func_0x0c597740(iVar2);
      func_0x0c596248(uVar4,0x124,0x86);
      func_0x0c5975f0(uVar4,2);
      uStack_34 = uStack_34 & 0xff000000;
      func_0x0c596f28(uVar4,uStack_34);
      func_0x0c595fd8(uVar4,0xffffff);
      func_0x0c595ec8(uVar4,iVar3);
      func_0x0c597290(uVar4,9,0,0);
      func_0x0c5964b8(uVar4,0x10);
      iVar2 = *(int *)(iVar7 + 4);
      if ((iVar2 != 0) && (0x11 < *(uint *)(iVar3 + 0x18))) {
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        if ((int)*(uint *)(iVar3 + 0x18) < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          puVar6 = (undefined1 *)(iVar3 + -1);
          do {
            puVar5 = puVar6 + (1 - iVar3);
            puVar6 = puVar6 + 1;
            *(undefined1 *)((int)&uStack_30 + iVar7) = *puVar6;
            iVar1 = iVar7 + 1;
            if ((0x888U >> ((uint)puVar5 & 0xff) & 1) != 0) {
              *(undefined1 *)((int)&uStack_30 + iVar7 + 1) = 0x20;
              iVar1 = iVar7 + 2;
            }
            iVar7 = iVar1;
          } while (puVar6 != (undefined1 *)(iVar3 + 0x11));
        }
        *(undefined1 *)((int)&uStack_30 + iVar7) = 0;
        func_0x0c595c20(iVar2,&uStack_30);
      }
    }
  }
  return;
}


