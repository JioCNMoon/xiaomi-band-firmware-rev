// FUN_0c218048 @ 0xc218048  (thumb)

void FUN_0c218048(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 unaff_r5;
  
  software_bkpt(0x92);
  *(undefined2 *)(param_1 + 0x2e) = unaff_r5;
  uVar3 = uRam200cae94;
  uVar2 = uRam200cae90;
  iVar1 = iRam200cae88;
  if (iRam200cae88 == 0) {
    FUN_0c06b0e8(4,0x2c699c74,0x2c698af6,0x2c69b9cc);
  }
  else {
    iVar4 = FUN_0c3e1a9c();
    if (cRam200cada0 != '\0') {
      FUN_0c3e2d54(iVar1,iRam200cae98,uVar2,uVar3,iVar4 - iRam200cae98,3);
    }
    func_0x0c4349c0(0x200cae88,0,0x18);
  }
  return;
}


