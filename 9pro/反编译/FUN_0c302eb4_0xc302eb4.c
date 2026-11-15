//  @ 0xc302eb4  (thumb)

undefined4 FUN_0c302eb4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [48];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  if ((param_3 & 6) != 0) {
    return 0xffffffff;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    uVar3 = *(uint *)(param_2 + 8);
    if ((uVar3 & 0xfffffe00) != 0) {
      FUN_0c2ff1ae(0xffffffea);
      goto LAB_0c302f42;
    }
    FUN_0c3029d4();
    iVar1 = func_0x0c307754(uVar2);
    if (iVar1 == 0) goto LAB_0c302f54;
    if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) == 0) {
      iVar1 = func_0x0c30b21c(iVar1,uVar3);
      FUN_0c302580();
      if (iVar1 < 0) goto LAB_0c302f42;
      goto LAB_0c302ed0;
    }
    uVar2 = 0xffffffe2;
  }
  else {
LAB_0c302ed0:
    if ((param_3 & 0x18) == 0) {
      return 0;
    }
    iVar1 = func_0x0c30b196(uVar2,auStack_60);
    if (iVar1 < 0) goto LAB_0c302f42;
    if ((int)(param_3 << 0x1c) < 0) {
      uStack_70 = *(undefined4 *)(param_2 + 0x20);
      uStack_6c = *(undefined4 *)(param_2 + 0x24);
    }
    else {
      uStack_70 = uStack_30;
      uStack_6c = uStack_2c;
      uStack_28 = *(undefined4 *)(param_2 + 0x30);
      uStack_24 = *(undefined4 *)(param_2 + 0x34);
    }
    uStack_68 = uStack_28;
    uStack_64 = uStack_24;
    FUN_0c3029d4();
    iVar1 = func_0x0c307754(uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c30b1ce(iVar1,&uStack_70);
      FUN_0c302580();
      if (-1 < iVar1) {
        return 0;
      }
      goto LAB_0c302f42;
    }
LAB_0c302f54:
    uVar2 = 0xfffffff7;
  }
  FUN_0c2ff1ae(uVar2);
  FUN_0c302580();
LAB_0c302f42:
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


