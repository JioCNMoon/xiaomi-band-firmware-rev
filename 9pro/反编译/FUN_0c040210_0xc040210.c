//  @ 0xc040210  (thumb)

int FUN_0c040210(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r8;
  int iVar3;
  int iStack_24;
  
  iVar1 = FUN_0c03ab74();
  if ((iVar1 == 0) || (unaff_r8 = *(int *)(iVar1 + 8), unaff_r8 == 0)) {
    func_0x0c064b8a(0x2c5d9c03,0xc5,0);
  }
  iVar3 = unaff_r8 + 0x1c;
  func_0x0c069dfc(iVar3);
  iVar2 = FUN_0c03b4a8(unaff_r8,param_1,&iStack_24);
  if (iVar2 == 0) {
    *(undefined1 *)(iStack_24 + 6) = 1;
    *(undefined4 *)(iStack_24 + 0x24) = param_2;
    *(undefined1 *)(iVar1 + 0xbc) = 1;
    if (*(short *)(iStack_24 + 0xc) < 0) {
      func_0x0c45ba94(iStack_24 + 0x18,*(short *)(iStack_24 + 0xc) + 1);
      do {
        iVar1 = FUN_0c03cb70(iStack_24 + 0xc);
        if (iVar1 != 0) break;
      } while ((int)((uint)*(ushort *)(iStack_24 + 0xc) << 0x10) < 0);
      FUN_0c03c134(iStack_24 + 0x18);
    }
    else if (*(char *)(iStack_24 + 5) != '\0') {
      FUN_0c03c004(unaff_r8,iStack_24);
    }
    func_0x0c069e8c(iVar3);
    iVar1 = 0;
  }
  else {
    func_0x0c069e8c(iVar3);
    iVar1 = ~(int)*(short *)(iVar1 + 0x1e) >> 0x1f;
  }
  return iVar1;
}


