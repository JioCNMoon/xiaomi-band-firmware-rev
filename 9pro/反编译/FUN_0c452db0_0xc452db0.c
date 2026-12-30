// FUN_0c452db0 @ 0xc452db0  (thumb)

undefined4 FUN_0c452db0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_3c;
  char cStack_3b;
  short sStack_3a;
  undefined1 auStack_38 [20];
  
  iVar2 = 0;
  while( true ) {
    if ((cRam200a1968 != '\x01') || (cRam200bbc2a == '\0')) {
      return 0xffffffff;
    }
    cStack_3b = (char)(param_2 << 2) + (char)iVar2;
    uStack_3c = 0x30;
    iVar1 = FUN_0c110260(&uStack_3c,2,0x10,auStack_38,&sStack_3a,0x32);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (sStack_3a != 0x10) break;
    func_0x0c4349f0(param_3 + iVar2 * 0x10,auStack_38);
    if (iVar2 == 3) {
      func_0x0c4349f0(param_3 + 0x30,param_1,6);
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      return 0;
    }
  }
  return 0xffffffff;
}


