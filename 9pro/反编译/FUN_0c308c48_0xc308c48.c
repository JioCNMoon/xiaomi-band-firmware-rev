//  @ 0xc308c48  (thumb)

void FUN_0c308c48(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_40 [38];
  char acStack_1a [6];
  
  iVar1 = func_0x0c0675e6(param_2,0xf);
  if (iVar1 == 0) {
    acStack_1a[1] = 0;
    pcVar3 = acStack_1a + 1;
    uVar2 = *(uint *)(param_1 + 0x30);
    while (uVar2 != 0) {
      pcVar3 = pcVar3 + -1;
      *pcVar3 = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
      uVar2 = uVar2 / 10;
    }
    func_0x0c0669b4(auStack_40,0x2c7599a2);
    func_0x0c0665b6(auStack_40,pcVar3);
    func_0x0c0675c0(param_2,auStack_40,param_3 + -1);
  }
  return;
}


