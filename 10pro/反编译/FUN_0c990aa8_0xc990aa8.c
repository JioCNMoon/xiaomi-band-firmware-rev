// FUN_0c990aa8 @ 0xc990aa8  (thumb)

void FUN_0c990aa8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = cRam2013ea40;
  bVar2 = *(byte *)(param_2 + 0x74) & 0xf8 | 7;
  *(undefined4 *)(param_2 + 0x68) = 0x200007d1;
  *(undefined4 *)(param_2 + 0x6c) = 0x200007d1;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0x19ffffff;
  *(byte *)(param_2 + 0x74) = bVar2;
  if (cVar1 != '\0') {
    func_0x0ca00e90(param_2,0x2013ea34,0,bVar2,param_4);
    return;
  }
  cRam2013ea40 = 1;
  func_0x0ca000f0(0x2013ea34);
  func_0x0ca00520(0x2013ea34,0x7fff);
  func_0x0ca00e90(param_2,0x2013ea34,0);
  return;
}


