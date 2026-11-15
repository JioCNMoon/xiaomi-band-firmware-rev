//  @ 0xc246670  (thumb)

void FUN_0c246670(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [12];
  
  func_0x0c06b0e8(6,0x2c6ab149,0x2c6ba2a4,0x2c6ab97f);
  uRam200a4a6c = 0xff;
  func_0x0c066740(iRam200cc12c,0x2c6);
  if (cRam200cc369 == '\x02') {
    func_0x0c4349f0(auStack_30,0x200cc36a,6);
    iVar6 = 0;
  }
  else {
    func_0x0c4349c0(auStack_30,0);
    iVar6 = -1;
  }
  uVar2 = func_0x0c2eaefc(auStack_30);
  func_0x0c06b0e8(6,0x2c6ab182,0x2c6ba2a4,0x2c6ab97f,uVar2);
  if (9 < param_1) {
    param_1 = 10;
  }
  cRam200cc130 = (char)param_1;
  func_0x0c06b0e8(6,0x2c6ab1b4,0x2c6ba2a4,0x2c6ab97f,param_1);
  for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
    iVar4 = iVar5 * 0x47 + iRam200cc12c;
    func_0x0c4349f0(iVar4,param_2,6);
    func_0x0c068350(iVar4 + 6,0x40,0x2c64bb12,param_2 + 6);
    if (iVar6 == 0) {
      iVar3 = func_0x0c06674e(auStack_30,param_2,6);
      cVar1 = (iVar3 == 0) << 1;
    }
    else {
      cVar1 = '\0';
    }
    *(char *)(iVar4 + 0x46) = cVar1;
    if ((cRam200cc058 != '\0') && (iVar3 = func_0x0c06674e(0x200cc1a4,iVar4,6), iVar3 == 0)) {
      *(undefined1 *)(iVar4 + 0x46) = 1;
    }
    uVar2 = func_0x0c2eaefc(iVar4);
    func_0x0c06b0e8(6,0x2c6ab1d5,0x2c6ba2a4,0x2c6ab97f,iVar4 + 6,uVar2,*(undefined1 *)(iVar4 + 0x46)
                   );
    param_2 = param_2 + 0x54;
  }
  if ((iRam200cc198 != 0) && (cRam200cc13c != '\0' || cRam200cc130 != '\0')) {
    func_0x0c3b466c(0x160005,0);
  }
  return;
}


