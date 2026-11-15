//  @ 0xc2a4974  (thumb)

void FUN_0c2a4974(int *param_1)

{
  char cVar1;
  
  if ((*param_1 == 0x30001) && (iRam200cf1ac != 0)) {
    if (cRam200c930e == '\x01') {
      func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc));
      func_0x0c1bbaba(*(undefined4 *)(iRam200cf230 + 0x10),1);
    }
    else {
      func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc),0);
      func_0x0c1bba44(*(undefined4 *)(iRam200cf230 + 0x10),1);
    }
    cVar1 = cRam200c930f;
    if (cRam200c930f != '\x01') {
      cVar1 = '\0';
    }
    func_0x0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),cVar1);
  }
  return;
}


