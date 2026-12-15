// FUN_0c32ee20 @ 0xc32ee20  (thumb)

undefined4
FUN_0c32ee20(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar8 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 8),param_2,param_5,param_6,0);
  if (lVar8 == CONCAT44(param_6,param_5)) {
    iVar1 = FUN_0ca28e80(*(undefined4 *)(param_1 + 8),param_2,param_3);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *(undefined4 *)(param_1 + 0x14) = *puVar2;
      if (param_3 != iVar1) {
        return 0xfffffffe;
      }
    }
    else if (param_3 != iVar1) {
      uVar5 = param_2 + iVar1;
      uVar6 = param_3 + param_2;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if ((((uVar5 < uVar6) && (*(undefined1 *)(param_2 + iVar1) = 0, uVar5 + 1 < uVar6)) &&
          (*(undefined1 *)(uVar5 + 1) = 0, uVar5 + 2 < uVar6)) &&
         (*(undefined1 *)(uVar5 + 2) = 0, uVar5 + 3 < uVar6)) {
        uVar7 = (uVar6 - 4) - uVar5;
        iVar1 = uVar5 + 4;
        uVar4 = ((uVar6 - 1) - uVar5 & 0xfffffffc) + uVar5;
        uVar3 = ((uVar6 - 3) - uVar5 & 0xfffffffc) + uVar5;
        uVar6 = ((uVar6 - 2) - uVar5 & 0xfffffffc) + uVar5;
        do {
          *(undefined1 *)(uVar5 + 3) = 0;
          if (uVar5 == uVar4) {
            return 0xfffffffe;
          }
          *(undefined1 *)(uVar5 + 4) = 0;
          if (uVar5 == uVar6) {
            return 0xfffffffe;
          }
          *(undefined1 *)(uVar5 + 5) = 0;
          if (uVar5 == uVar3) {
            return 0xfffffffe;
          }
          *(undefined1 *)(uVar5 + 6) = 0;
          uVar5 = uVar5 + 4;
        } while (uVar5 != (uVar7 & 0xfffffffc) + iVar1);
      }
      return 0xfffffffe;
    }
  }
  else {
    if (lVar8 == -1) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *(undefined4 *)(param_1 + 0x14) = *puVar2;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (param_3 != -1) {
      return 0xfffffffe;
    }
  }
  return 0;
}


