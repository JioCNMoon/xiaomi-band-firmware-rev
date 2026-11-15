//  @ 0xc234fdc  (thumb)

void FUN_0c234fdc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c6a394c,0x2c6b1b91,0x2c6a482b,param_2);
  func_0x0c1c2cf2(param_2);
  iVar1 = func_0x0c2e6c48();
  if (iVar1 != 0) {
    func_0x0c2e8150();
  }
  if (iRam200cb9b8 != 0) {
    func_0x0c3b5ca0();
    iRam200cb9b8 = 0;
    func_0x0c417d44(0x2c6a37cc);
    func_0x0c3b466c(0x2201,3,1);
  }
  if (iRam200cbae8 != 0) {
    func_0x0c1d8698();
    iRam200cbae8 = 0;
  }
  if (iRam200cb940 != 0) {
    func_0x0c1d8698();
    iRam200cb940 = 0;
  }
  if (iRam200cbab8 != 0) {
    func_0x0c1d8698();
    iRam200cbab8 = 0;
  }
  if (iRam200cbb08 != 0) {
    func_0x0c1d8698();
    iRam200cbb08 = 0;
  }
  le_adv_stopped_callback();
  uRam200cbb0c = 0;
  if (iRam200cbae4 != 0) {
    func_0x0c3b5ca0();
    iRam200cbae4 = 0;
  }
  func_0x0c066740(0x200cbac4,0x24);
  uRam200cba75 = 0;
  uRam200cb958 = 0;
  uRam200cb95c = 0;
  uRam200cbab5 = 0;
  func_0x0c3c89b0(&UNK_0c2af54d);
  __request_create(uRam200cbb04);
  uRam200cbb04 = 0;
  FUN_0c22e8fc();
  uRam200cbaf0 = 0;
  return;
}


