// FUN_0ca6dad0 @ 0xca6dad0  (thumb)

undefined4 FUN_0ca6dad0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam20138ab9 == '\0') {
    func_0x0cbbb020(0,0,&uStack_24,&uStack_20,&uStack_1c);
    uVar2 = func_0x0cbbb1b0(1,0,0x28ff8000,0x2000,uStack_24,uStack_20,uStack_1c,uStack_20,0);
    if ((uVar2 & 0xf7) != 0) {
      FUN_0ca4ef40(3,0,0x2ccffb38,uVar2);
      return 0xfffffffb;
    }
    cRam20138ab9 = '\x01';
  }
  iVar1 = func_0x0cbbb0d0(1,0x28ff8000,0x2000);
  if (iVar1 == 0) {
    iVar1 = func_0x0cbbaeb8(1,0x28ff8000,param_2,param_3,1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2ccffc18,param_3,*(undefined4 *)(param_2 + 4));
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccffbf8,iVar1);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccffbd8,iVar1);
  }
  return 0xfffffffb;
}


