//  @ 0xc300b78  (thumb)

int FUN_0c300b78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x10) != 0)) goto LAB_0c300b92;
  uVar2 = 0x589;
  while( true ) {
    func_0x0c064b8a(0x2c6f0d92,uVar2,0);
LAB_0c300b92:
    iVar1 = func_0x0c069e40(iVar3);
    if (iVar1 < 0) break;
    if (*(char *)(iVar3 + 0x19) != '\0') {
      *(char *)(iVar3 + 0x19) = *(char *)(iVar3 + 0x19) + -1;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if ((*(char *)(iVar3 + 0x19) == '\0') && ((int)((uint)*(byte *)(iVar3 + 0x1a) << 0x1f) < 0)) {
        func_0x0c481b5c();
        func_0x0c070790(*(undefined4 *)(iVar3 + 0x20));
        func_0x0c070790(iVar3);
      }
      else {
        func_0x0c069ed4(iVar3);
      }
      return 0;
    }
    uVar2 = 0x599;
  }
  return iVar1;
}


