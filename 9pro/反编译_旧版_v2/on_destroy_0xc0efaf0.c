// on_destroy @ 0xc0efaf0  (thumb)

void on_destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined1 auStack_11c [64];
  undefined1 auStack_dc [2];
  undefined1 uStack_da;
  char cStack_d9;
  undefined2 uStack_d6;
  undefined1 uStack_d4;
  undefined1 auStack_d3 [191];
  
  func_0x0c4349c0(auStack_dc,0,0xc4);
  cStack_d9 = param_2 + '\x02';
  uStack_da = 1;
  uStack_d4 = 1;
  func_0x0c4349f0(auStack_d3,param_1,6);
  uStack_d6 = 1;
  iVar1 = func_0x0c3b5020(9,0xb,auStack_dc,0xc4,auStack_11c,0x40);
  if (iVar1 != 0) {
    func_0x0c454e8c(auStack_11c,iVar1);
  }
  return;
}


