// update_language @ 0xc106262  (thumb)

undefined4 update_language(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puStack_230;
  uint uStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [512];
  
  puStack_230 = auStack_220;
  uStack_22c = 0x200;
  uStack_228 = 0;
  uStack_224 = param_1;
  do {
    iVar1 = FUN_0c100b5c(&puStack_230,0x200);
    iVar4 = 0;
    do {
      iVar2 = func_0x0c069f52(param_2);
      if ((iVar2 == -1) || (iVar2 == 10)) break;
      *(char *)(iVar1 + iVar4) = (char)iVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x200);
    uStack_228 = iVar4 + uStack_228;
    if (iVar2 == -1) goto LAB_0c1062dc;
  } while (iVar2 != 10);
  if (param_3 == 0) {
    if (uStack_22c <= uStack_228) {
      FUN_0c100b5c(&puStack_230,1);
    }
    puStack_230[uStack_228] = 10;
    uStack_228 = uStack_228 + 1;
  }
LAB_0c1062dc:
  FUN_0c0ffd6e(&puStack_230);
  if (iVar2 == 10) {
    uVar3 = 1;
  }
  else {
    lVar5 = FUN_0c0fffee(param_1,0xffffffff);
    if (lVar5 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


