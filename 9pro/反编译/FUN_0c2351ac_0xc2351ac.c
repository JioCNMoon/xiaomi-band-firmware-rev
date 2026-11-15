//  @ 0xc2351ac  (thumb)

void FUN_0c2351ac(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a42a6,0x2c77eb99);
  }
  else {
    __request_create(uRam200cbb04);
    uRam200cbb04 = param_2;
    puVar1 = (undefined4 *)func_0x0c3db60c(0x140000);
    FUN_0c22e806(puVar1,param_2);
    if ((cRam200cba77 == '\0') && (cRam200cbab5 == '\0')) {
      iVar2 = func_0x0c3db5ce(*puVar1,0x200a2ff4);
      if (iVar2 != 0) {
        func_0x0c3ddd6c();
        iVar3 = func_0x0c3db5ae(iVar2,puVar1);
        if (iVar3 == 0) {
          func_0x0c3dc588(iVar2);
        }
      }
      for (iVar2 = iRam200a2ff8; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a2ff4 + 4)) {
        if (*(byte *)(iVar2 + 0xc) < *(byte *)(puVar1 + 3)) {
          func_0x0c1d7f98(0x200a2ff4,puVar1);
          break;
        }
      }
      func_0x0c3ddbe4(puVar1);
      func_0x0c3dc714(puVar1);
      func_0x0c3dddd0(puVar1);
      func_0x0c3e2e70(puVar1);
      func_0x0c3dc93c(puVar1,0);
      if (iRam200cbab8 == 0) {
        iRam200cbab8 = func_0x0c1da288(&UNK_0c2ae745,3000);
        cRam200cbab5 = '\x01';
      }
    }
    func_0x0c3dca68(0x140000,0);
    func_0x0c1c2cf2(param_1);
    func_0x0c066740(0x200cbac4,0x24);
    func_0x0c438d40(param_1);
  }
  return;
}


