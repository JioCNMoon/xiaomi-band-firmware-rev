//  @ 0xc3e3434  (thumb)

uint FUN_0c3e3434(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r5;
  int iVar4;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r5;
  func_0x0c06b0e8(6,0x2c7579eb,0x2c69f2e0,0x2c7586bd,uRam0000000d,uRam00000011,uRam00000015);
  puVar1 = (undefined4 *)FUN_0c3db62c(uRam0000000d,uRam00000011);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c1d7e00();
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0x58;
  }
  else {
    func_0x0c1d7f98(0x200a406c,puVar1,iRam200a4070);
  }
  uVar2 = func_0x0c1d7f7a(puVar1);
  if (9 < uVar2) {
    iVar4 = puVar1[2];
    FUN_0c3dcb1c(iVar4);
    func_0x0c1d7ece(puVar1,iVar4);
    if (iVar4 != 0) {
      func_0x0c1d8498(iVar4);
    }
  }
  iVar4 = func_0x0c1d7e00(puVar1);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c757a20,0x2c69f2e0,0x2c7586bd);
    uVar3 = 0;
  }
  else {
    func_0x0c066740(iVar4,0x58);
    uVar2 = FUN_0c3dcb98(iVar4,0xd);
    if (uVar2 == 0) {
      func_0x0c06b0e8(3,0x2c757a37,0x2c69f2e0,0x2c7586bd);
      FUN_0c3dcb1c(iVar4);
      uVar3 = uVar2;
    }
    else {
      uVar3 = (uint)bRam0000005f;
      if (uVar3 == 0) {
        uVar3 = uVar2;
        iVar4 = iRam200a4070;
        while ((iVar4 != 0 &&
               (((uVar3 != 0 || (*(int *)(iVar4 + 4) == 0)) ||
                (*(char *)(*(int *)(iVar4 + 4) + 0x52) != '\0'))))) {
          uVar3 = 0;
          iVar4 = *(int *)(iVar4 + iRam200a406c + 4);
        }
        func_0x0c1d7f98(0x200a406c,puVar1);
        uVar3 = uVar2;
      }
    }
  }
  return uVar3;
}


