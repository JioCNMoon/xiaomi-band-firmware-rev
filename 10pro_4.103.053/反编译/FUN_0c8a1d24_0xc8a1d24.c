// FUN_0c8a1d24 @ 0xc8a1d24  (thumb)

int FUN_0c8a1d24(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = func_0x0c5975d8();
  pcVar1 = pcRam2cd86af8;
  if (uVar2 < 0x201) {
    iVar3 = func_0x0c596660(uVar2 + 1);
    if (iVar3 != 0) {
      func_0x0c596378(iVar3,param_1);
    }
  }
  else {
    iVar3 = (*pcRam2cd86af8)(param_1);
    uVar2 = 0;
    while (iVar3 != 0) {
      uVar4 = iVar3 + uVar2;
      if (0x200 < uVar4) break;
      if (uVar4 == 0x200) {
        iVar3 = 0x204;
        goto LAB_0c8a1d5e;
      }
      iVar3 = (*pcVar1)(param_1 + uVar4);
      uVar2 = uVar4;
    }
    iVar3 = uVar2 + 4;
    uVar4 = uVar2;
LAB_0c8a1d5e:
    iVar3 = func_0x0c596660(iVar3);
    if (iVar3 != 0) {
      func_0x0c595e30(iVar3,param_1,uVar4);
      *(undefined1 *)(iVar3 + uVar4) = 0;
      FUN_0ca4ee80(iVar3,0x2cc1b65c);
      return iVar3;
    }
  }
  return iVar3;
}


