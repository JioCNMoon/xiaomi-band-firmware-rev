// FUN_0c6d96f8 @ 0xc6d96f8  (thumb)

int FUN_0c6d96f8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_dc;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  
  FUN_0c54c618(0x2cc4a394,0);
  iVar1 = FUN_0c6e00c8();
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_d8,0,0xc0);
    iVar3 = 1;
    iStack_dc = 0;
    uStack_c8 = 5;
    auStack_d8[0] = 1;
    uVar2 = FUN_0c988644(auStack_d8);
    FUN_0c988414(iVar1,uVar2,&iStack_dc);
    FUN_0ca57f88(uVar2);
    if (iStack_dc != 0) {
      iVar3 = *(int *)(iStack_dc + 0x18);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      FUN_0c988778();
    }
    return iVar3;
  }
  return 6;
}


