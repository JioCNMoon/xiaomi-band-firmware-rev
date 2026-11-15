// on_destroy @ 0xc1a01ac  (thumb)

void on_destroy(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c06b0e8(7,0x2c676642,0x2c675111);
  if ((((*param_2 == '\x02') && (param_2[0x60] == '\n')) && (*(short *)(param_2 + 8) == 0x204)) &&
     (*(short *)(param_2 + 0xc) == 2)) {
    uVar1 = func_0x0c181344();
    func_0x0c182bb4(uVar1,10,1);
    uVar1 = func_0x0c181344();
    uVar2 = func_0x0c06b470(0);
    func_0x0c182bb4(uVar1,0xb,uVar2);
  }
  return;
}


