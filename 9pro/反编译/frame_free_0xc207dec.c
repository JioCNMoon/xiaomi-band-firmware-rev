// frame_free @ 0xc207dec  (thumb)

void frame_free(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c06b0e8(6,0x2c69521f,0x2c695608,0x2c696cbe);
  if (iRam200ca7a0 != 0) {
    func_0x0c1d8698();
    iRam200ca7a0 = 0;
  }
  if (uRam200a2fec != 0 || uRam200a2fec < (5 < uRam200a2fe8)) {
    func_0x0c3b5b28();
    uRam200a2fe8 = 5;
    uRam200a2fec = 0;
  }
  if (iRam200ca78c != 0) {
    func_0x0c1d8698();
    iRam200ca78c = 0;
  }
  uRam200ca8cc = 0;
  uRam200ca818 = 0;
  uRam200ca80c = 0;
  uRam200ca838 = 0;
  uRam200ca83a = 0;
  FUN_0c2074dc();
  uVar2 = uRam200ca8c4;
  iVar1 = iRam200ca8c0;
  uStack_18 = 7;
  uStack_14 = 0;
  iVar3 = func_0x0c06b470(0);
  func_0x0c3e23c4(0x33,iRam200ca8c0,iVar1,uVar2,iVar3 - iRam200ca8c0,&uStack_18,2);
  return;
}


