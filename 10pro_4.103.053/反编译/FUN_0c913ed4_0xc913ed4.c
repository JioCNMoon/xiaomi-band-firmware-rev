// FUN_0c913ed4 @ 0xc913ed4  (thumb)

void FUN_0c913ed4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [4];
  undefined4 *apuStack_2c [2];
  
  if (iRam2011aa48 != 0) {
    iVar2 = func_0x0c5975d8();
    iVar3 = func_0x0c5975d8(param_2);
    iVar4 = iVar2 + 1 + iVar3;
    if (iVar4 + 1 < 0x101) {
      iVar4 = -(iVar4 + 8U & 0xfffffff8);
      func_0x0c595e30(auStack_30 + iVar4,param_1,iVar2);
      auStack_30[iVar2 + iVar4] = 0x3a;
      func_0x0c595e30(auStack_30 + iVar2 + 1 + iVar4,param_2,iVar3 + 1);
      apuStack_2c[0] = (undefined4 *)0x0;
      iVar2 = FUN_0c913564(iRam2011aa48,auStack_30 + iVar4,apuStack_2c);
      puVar1 = apuStack_2c[0];
      if (iVar2 == 0) {
        iRam2011aa44 = iRam2011aa44 - apuStack_2c[0][1];
        FUN_0c9134b0(iRam2011aa48,auStack_30 + iVar4);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0ca57f88(*puVar1);
          FUN_0ca57f88(puVar1[4]);
          FUN_0ca57f88(puVar1);
        }
      }
    }
  }
  return;
}


