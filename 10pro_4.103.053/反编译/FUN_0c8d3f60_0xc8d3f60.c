// FUN_0c8d3f60 @ 0xc8d3f60  (thumb)

undefined4 FUN_0c8d3f60(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 auStack_60 [68];
  
  if (param_5 != 0) {
    func_0x0c596e18(auStack_60,0,0x40);
    if (param_3 == 0) {
      uStack_6c = *(undefined4 *)(param_5 + 0x18);
      uStack_68 = *(undefined4 *)(param_5 + 0x20);
      uStack_70 = *(undefined4 *)(param_5 + 0x14);
      uStack_64 = *(undefined1 *)(param_5 + 0x1c);
      iVar1 = FUN_0c8c0be0(param_2,0,auStack_60,0,&uStack_70,0,0,0,0);
      if (iVar1 != 0) {
LAB_0c8d3fd2:
        *(undefined4 *)(param_5 + 0x14) = uStack_70;
        *(undefined4 *)(param_5 + 0x18) = uStack_6c;
        *(undefined1 *)(param_5 + 0x1c) = uStack_64;
        *(undefined4 *)(param_5 + 0x20) = uStack_68;
        return 1;
      }
    }
    else if ((((param_1 != 0) && (param_2 != 0)) && (param_3 < 0x11)) &&
            (iVar1 = FUN_0c8d2258(param_1,param_4,auStack_60), 0 < iVar1)) {
      uStack_64 = *(undefined1 *)(param_5 + 0x1c);
      uStack_6c = *(undefined4 *)(param_5 + 0x18);
      uStack_68 = *(undefined4 *)(param_5 + 0x20);
      uStack_70 = *(undefined4 *)(param_5 + 0x14);
      iVar1 = FUN_0c8c0be0(param_2,param_3,auStack_60,iVar1,&uStack_70,0,0,0,0);
      if (iVar1 != 0) {
        *(uint *)(param_5 + 0x10) = param_3;
        goto LAB_0c8d3fd2;
      }
    }
  }
  return 0;
}


