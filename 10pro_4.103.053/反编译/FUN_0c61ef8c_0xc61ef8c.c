// FUN_0c61ef8c @ 0xc61ef8c  (thumb)

void FUN_0c61ef8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if ((((iVar7 != 0) && (*(char *)(iVar7 + 0x1c) != '\0')) &&
      (iVar2 = func_0x0c595db0(param_2), iVar2 != 0)) && (*(char *)(iVar2 + 0x1c) != '\0')) {
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x0c5972e8();
      uVar3 = func_0x0c596538(*(undefined4 *)(iVar7 + 8));
      func_0x0c5971b0(uVar3,0xf4);
      uStack_44 = uStack_44 & 0xff000000;
      func_0x0c5974c8(uVar3,uStack_44);
      func_0x0c597570(uVar3,0xffffff);
      func_0x0c596708(uVar3,0xff,0);
      func_0x0c597290(uVar3,9,0,0);
      func_0x0c596fc8(uVar3,iVar2,*(undefined4 *)(iVar2 + 0x18));
      func_0x0c597760(uVar3,0xffffff,0);
      func_0x0c597288(uVar3,0,0);
    }
    if (*(int *)(iVar7 + 0xc) != 0) {
      func_0x0c5972e8();
      uVar3 = func_0x0c597740(*(undefined4 *)(iVar7 + 0xc));
      func_0x0c596248(uVar3,0x122,0x86);
      func_0x0c5975f0(uVar3,2);
      uStack_3c = uStack_3c & 0xff000000;
      func_0x0c596f28(uVar3,uStack_3c);
      func_0x0c595fd8(uVar3,0xffffff);
      func_0x0c595ec8(uVar3,iVar2);
      func_0x0c597290(uVar3,9,0,0);
      func_0x0c5964b8(uVar3,0x10);
      iVar7 = *(int *)(iVar7 + 0x14);
      if ((iVar7 != 0) && (uVar5 = *(uint *)(iVar2 + 0x18), 0x11 < uVar5)) {
        uStack_34 = 0;
        uStack_30 = 0;
        iVar6 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_38 = 0;
        puVar8 = (undefined1 *)(iVar2 + -1);
        uStack_24 = 0;
        do {
          puVar4 = puVar8 + (1 - iVar2);
          puVar8 = puVar8 + 1;
          *(undefined1 *)((int)&uStack_38 + iVar6) = *puVar8;
          iVar1 = iVar6 + 1;
          if ((0x888U >> ((uint)puVar4 & 0xff) & 1) != 0) {
            *(undefined1 *)((int)&uStack_38 + iVar6 + 1) = 0x20;
            iVar1 = iVar6 + 2;
          }
          iVar6 = iVar1;
        } while ((puVar8 != (undefined1 *)(iVar2 + uVar5 + -1)) &&
                (puVar8 != (undefined1 *)(iVar2 + 0x12)));
        *(undefined1 *)((int)&uStack_38 + iVar6) = 0;
        func_0x0c595c20(iVar7,&uStack_38);
      }
    }
  }
  return;
}


