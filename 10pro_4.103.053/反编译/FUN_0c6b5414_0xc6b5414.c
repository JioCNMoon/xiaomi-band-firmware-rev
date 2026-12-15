// FUN_0c6b5414 @ 0xc6b5414  (thumb)

void FUN_0c6b5414(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iStack_18;
  int iStack_14;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2[4] != 0) {
    func_0x0c596ec8();
    puVar2[4] = 0;
  }
  iVar1 = func_0x0c596490(uRam20108c80,1);
  if (((iVar1 != 0) || (iVar1 = func_0x0c596490(iRam20108c7c,1), iVar1 == 0)) &&
     (iVar1 = FUN_0c6b53c0(), iVar1 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc69ab0,0x2cc68e54,0x2cdd0a08);
    if ((iRam20108c7c != 0) && (cRam200dc8d0 != '\0')) {
      FUN_0c6b410c();
    }
    uVar3 = *puVar2;
    func_0x0c5974f0(uVar3);
    func_0x0c596ef8(uVar3,&iStack_18);
    if (iStack_18 != 0 || iStack_14 != 0) {
      func_0x0c596530(uVar3,iStack_18,iStack_14,1);
      return;
    }
    func_0x0c596a48(uVar3,0xd,0);
  }
  return;
}


