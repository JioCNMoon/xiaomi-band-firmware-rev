// FUN_0c87ef4c @ 0xc87ef4c  (thumb)

void FUN_0c87ef4c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = cRam20116b94;
  *(undefined4 *)(param_2 + 0x68) = 0x200007d1;
  *(undefined4 *)(param_2 + 0x6c) = 0x200007d1;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0x19ffffff;
  *(byte *)(param_2 + 0x74) = *(byte *)(param_2 + 0x74) & 0xf8 | 7;
  if (cVar1 == '\0') {
    cRam20116b94 = '\x01';
    func_0x0c5960a0(0x20116b88);
    func_0x0c597358(0x20116b88,0x7fff);
  }
  (*(code *)0x2c4505)(param_2,0x20116b88,0,param_4);
  return;
}


