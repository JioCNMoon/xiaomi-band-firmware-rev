// FUN_0c21803a @ 0xc21803a  (thumb)

void FUN_0c21803a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = uRam200cae94;
  uVar2 = uRam200cae90;
  iVar1 = iRam200cae88;
  software_bkpt(0x92);
  uRam0000003a = SUB42(&stack0x00000294,0);
  if (iRam200cae88 == 0) {
    FUN_0c06b0e8(4,0x2c699c74,0x2c698af6,0x2c69b9cc);
  }
  else {
    FUN_0c3e1a9c();
    if (cRam200cada0 != '\0') {
      FUN_0c3e2d54(iVar1,uRam200cae98,uVar2,uVar3);
    }
    func_0x0c4349c0(0x200cae88,0,0x18);
  }
  return;
}


