// FUN_0c4a0404 @ 0xc4a0404  (thumb)

void FUN_0c4a0404(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbac2ac,0x2cbac264,0x2cd250f4,*(undefined1 *)(iVar2 + 8),
               *(undefined1 *)(iVar2 + 10));
  if ((cRam20112afc == (char)(((*(uint *)(iVar2 + 8) & 0xff00ff) == 0x10000) * '\x04')) &&
     (cRam20112c6d == '\0')) {
    uRam200d3234 = 10;
    if (iRam20112c80 == 0) {
      FUN_0c981584(0x2201,3,1);
      uVar1 = FUN_0c125c38(0x2cba8bd0);
      FUN_0c48c044(uVar1,3000);
      cRam20112c6d = '\x01';
    }
    else if (iRam20112c80 == 1) {
      FUN_0c981584(0x2201,3,1);
      uVar1 = FUN_0c125c38(0x2cba8be8);
      FUN_0c48c044(uVar1,3000);
      cRam20112c6d = '\x01';
    }
    iRam20112c80 = iRam20112c80 + 1;
    if (iRam20112c7c != 0) {
      func_0x0c4c8c08();
      iRam20112c7c = 0;
    }
    iRam20112c7c = func_0x0c4c7ed0(&UNK_0c5610f1,1000,uRam20112c8c);
  }
  return;
}


