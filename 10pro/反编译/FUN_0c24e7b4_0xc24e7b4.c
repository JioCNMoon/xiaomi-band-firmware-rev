// FUN_0c24e7b4 @ 0xc24e7b4  (thumb)

undefined4
FUN_0c24e7b4(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (0xb < param_3 + 1U) {
    return 0x2b;
  }
  iVar1 = (*pcRam200c9ae0)(1,0x50,param_3 + 1U,pcRam200c9ae0,param_4);
  if (iVar1 != 0) {
    func_0x0c4c8db0(iVar1,param_2,param_3);
    if (param_4 == 0) {
LAB_0c24e806:
      if (param_6 != 0) {
        iVar2 = (*pcRam200c9af0)(param_7 + 1);
        if (iVar2 == 0) {
          uVar3 = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(iVar1 + 0x10) = 0;
          goto LAB_0c24e882;
        }
        func_0x0c4c8db0(iVar2,param_6,param_7);
        *(undefined1 *)(iVar2 + param_7) = 0;
        *(int *)(iVar1 + 0x10) = iVar2;
      }
      if (param_8 != 0) {
        iVar2 = (*pcRam200c9af0)(param_9 + 1);
        if (iVar2 == 0) {
          uVar3 = *(undefined4 *)(iVar1 + 0xc);
          *(undefined4 *)(iVar1 + 0x14) = 0;
          goto LAB_0c24e882;
        }
        func_0x0c4c8db0(iVar2,param_8,param_9);
        *(undefined1 *)(iVar2 + param_9) = 0;
        *(int *)(iVar1 + 0x14) = iVar2;
      }
      FUN_0c240ec0(iVar1 + 0x18,0,0x100000);
      FUN_0c240ec0(iVar1 + 0x34,0,0x100000);
      uVar3 = 0;
      goto LAB_0c24e874;
    }
    iVar2 = (*pcRam200c9af0)(param_5 + 1);
    if (iVar2 != 0) {
      func_0x0c4c8db0(iVar2,param_4,param_5);
      *(undefined1 *)(iVar2 + param_5) = 0;
      *(int *)(iVar1 + 0xc) = iVar2;
      goto LAB_0c24e806;
    }
    *(undefined4 *)(iVar1 + 0xc) = 0;
    uVar3 = 0;
LAB_0c24e882:
    (*pcRam200c9aec)(uVar3);
    (*pcRam200c9aec)(*(undefined4 *)(iVar1 + 0x10));
    (*pcRam200c9aec)(*(undefined4 *)(iVar1 + 0x14));
    sfJfI(iVar1 + 0x18);
    sfJfI(iVar1 + 0x34);
    (*pcRam200c9aec)(iVar1);
  }
  uVar3 = 0x1b;
  iVar1 = 0;
LAB_0c24e874:
  *param_1 = iVar1;
  return uVar3;
}


