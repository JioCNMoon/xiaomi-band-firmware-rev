// FUN_0c2af740 @ 0xc2af740  (thumb)

undefined4 FUN_0c2af740(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_88 [8];
  uint uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 0x20) = param_1;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffffb;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x168) = 1;
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = FUN_0ca29b30(param_2,auStack_88);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca53f70(param_2,4), iVar2 == 0)) {
    iVar2 = (*pcRam200d300c)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      if ((uStack_80 & 0xf000) == 0x8000) {
        *(undefined4 *)(param_1 + 0x40) = uStack_68;
        *(undefined4 *)(param_1 + 0x44) = uStack_64;
        *(undefined4 *)(param_1 + 0x18) = 0xc2ae7b1;
      }
      uVar4 = 0;
      goto LAB_0c2af7ba;
    }
  }
  else {
    iVar2 = (*pcRam200d300c)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      uVar4 = 0x1a;
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      goto LAB_0c2af7ba;
    }
  }
  uVar4 = 0x1b;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
LAB_0c2af7ba:
  *(undefined4 *)(param_1 + 0x14) = 0xc2ae761;
  *(undefined1 *)(param_1 + 8) = 2;
  *(undefined4 *)(param_1 + 0x1c) = 0xc2ae73d;
  iVar2 = (*pcRam200d300c)(param_2);
  pcVar1 = pcRam200d300c;
  if (iVar2 != 0) {
    FUN_0ca40f68();
    iVar3 = (*pcVar1)();
    (*pcRam200d3014)(iVar2);
    if (iVar3 != 0) {
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x34));
      pcVar1 = pcRam200d300c;
      *(undefined4 *)(param_1 + 0x34) = 0;
      iVar2 = (*pcVar1)(iVar3);
      pcVar1 = pcRam200d3014;
      if (iVar2 == 0) {
        uVar4 = 0x1b;
      }
      *(int *)(param_1 + 0x34) = iVar2;
      (*pcVar1)(iVar3);
      return uVar4;
    }
  }
  return 0x1b;
}


