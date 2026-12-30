// FUN_0c9a8858 @ 0xc9a8858  (thumb)

undefined4 FUN_0c9a8858(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  iVar2 = iRam2013eb88;
  if (iRam2013eb88 != 0) {
    iVar3 = async_complete_screen_state_change(1);
    bVar1 = param_2 == 0;
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x4a4);
      uVar5 = *(undefined4 *)(iVar2 + 8);
      param_2 = 0;
    }
    else {
      func_0x0ca01220(iVar3,param_1,param_2);
      puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x4a4);
      uVar5 = *(undefined4 *)(iVar2 + 8);
    }
    *puVar4 = uVar5;
    puVar4[1] = iVar2;
    puVar4[3] = -(uint)bVar1;
    *(undefined1 *)(puVar4 + 2) = 0x3f;
    puVar4[4] = iVar3;
    puVar4[5] = param_2;
    FUN_0c224384(0x2013eae4);
    return 0;
  }
  return 1;
}


