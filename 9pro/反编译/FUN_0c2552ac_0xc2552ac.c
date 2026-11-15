//  @ 0xc2552ac  (thumb)

void FUN_0c2552ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_40;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c41d95c(0x2c6ac490,0);
  if (iVar2 == 3) {
    if (iVar1 == 0) {
      uRam200ccd30 = 1;
      FUN_0c251bf8(0x200ccd30);
      FUN_0c254f28();
      iVar2 = func_0x0c417d3a(0x2c6ac490,0x2c74e79d);
      func_0x0c1f02ec(*(undefined4 *)(iRam200cd060 + 8),1);
    }
    else {
      if ((cRam200cd038 != '\0') && (iRam200ccf10 == 0)) {
        func_0x0c3dba6c();
      }
      iVar2 = func_0x0c417d3a(0x2c6ac490,0x2c6797c4);
      uRam200ccd30 = 0;
      FUN_0c251bf8(0x200ccd30);
      func_0x0c1f02ec(*(undefined4 *)(iRam200cd060 + 8),0);
      FUN_0c254f28();
    }
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6aea65,0x2c6ad471,0x2c6af9e2,0x2c6ac490,iVar2,iVar1);
    }
  }
  else {
    if (iVar2 == 0) {
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x160011;
    }
    else {
      func_0x0c4349c0(auStack_4c,0,0x2c);
      uStack_48 = 0x16000f;
      iStack_40 = iVar2;
    }
    func_0x0c3ca7b4(auStack_4c);
  }
  return;
}


