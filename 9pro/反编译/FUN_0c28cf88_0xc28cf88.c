//  @ 0xc28cf88  (thumb)

int FUN_0c28cf88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar2 = func_0x0c1bf09c();
  func_0x0c1f0074(iVar2,0);
  func_0x0c1c2faa(iVar2,0);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iVar2,uVar3,0);
  func_0x0c1bbaba(iVar2,0x10);
  func_0x0c1baf58(iVar2,0x148,0x27d1);
  pcVar4 = (char *)func_0x0c217fd4(param_3,param_2);
  if (pcVar4 == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c5a27,0x2c79bcac);
    return 0;
  }
  if (pcVar4[2] == '\0') {
    uVar3 = charAt(*(undefined4 *)(pcVar4 + 4));
    *(undefined4 *)(pcVar4 + 8) = uVar3;
  }
  *(char **)(iVar2 + 0x10) = pcVar4;
  cVar1 = *pcVar4;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      func_0x0c1c2eea(iVar2,0x14,0);
      if (pcVar4[2] == '\0') {
        uVar3 = FUN_0c28c918();
      }
      else {
        uVar3 = FUN_0c28cdd8(iVar2,pcVar4);
      }
      func_0x0c1bafe2(uVar3,2,0);
      goto LAB_0c28d014;
    }
    if (cVar1 != '\0') goto LAB_0c28d014;
  }
  FUN_0c28cee0(iVar2,pcVar4);
LAB_0c28d014:
  func_0x0c1bc880(iVar2);
  func_0x0c1baf58(iVar2,0x148,
                  (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16)));
  return iVar2;
}


