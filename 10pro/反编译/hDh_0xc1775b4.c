// hDh @ 0xc1775b4  (thumb)

int hDh(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [20];
  undefined1 uStack_2c;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c10ad34(2,0x80006,0), iVar1 < 0)) {
    iVar2 = -1;
  }
  else {
    func_0x0c4c8980(auStack_40,0,0x28);
    FUN_0c130ab8(auStack_40,param_1,0x10);
    iVar2 = FUN_0c1101a4(iVar1,0x71b,auStack_40);
    if (iVar2 == 0) {
      *param_2 = uStack_2c;
    }
    FUN_0c0f9e48(iVar1);
  }
  return iVar2;
}


