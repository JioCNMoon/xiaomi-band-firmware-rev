// FUN_0c2bb770 @ 0xc2bb770  (thumb)

int FUN_0c2bb770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c4 [108];
  undefined1 auStack_358 [108];
  undefined *puStack_2ec;
  undefined1 *puStack_2e8;
  int iStack_2e4;
  undefined *puStack_288;
  undefined *puStack_284;
  int iStack_280;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  
  func_0x0c4c8980(auStack_358,0,0x340);
  uStack_b0 = 1000000;
  uStack_ac = 1000000;
  uStack_a8 = 1000;
  uStack_a4 = 8000000;
  FUN_0c2beaa8(auStack_358,param_5,param_6,param_7);
  FUN_0c2be764(auStack_358,param_2,param_3,param_4);
  iVar1 = FUN_0c1261bc(auStack_3c4);
  if (iVar1 == 0) {
    puStack_2e8 = auStack_3c4;
    puStack_2ec = &UNK_0c1e61d3;
    iStack_2e4 = iVar1;
    iVar2 = FUN_0c2bb6c8(auStack_358,param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_0c2bea58(auStack_358,0x340);
      if (iVar2 == 0) {
        return 0;
      }
      puStack_288 = &UNK_0c37adf5;
      puStack_284 = &UNK_0c37ae25;
      puStack_2ec = (undefined *)iVar1;
      puStack_2e8 = (undefined1 *)iVar1;
      iStack_2e4 = iVar1;
      iStack_280 = iVar2;
      func_0x0c4c8db0(iVar2,auStack_358,0x340);
      return iVar2;
    }
  }
  return 0;
}


