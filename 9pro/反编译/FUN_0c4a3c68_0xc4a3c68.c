// FUN_0c4a3c68 @ 0xc4a3c68  (thumb)

undefined4 FUN_0c4a3c68(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((param_1 == 0) || (param_1 != 0x200ae3c0)) ||
     (iVar2 = 0x200ae3c0, iVar4 = param_2, param_2 == 0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a4669);
    uVar5 = FUN_0c064b8a(0x2c7a4588,0x1083,0x2c7a4467);
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    iVar2 = (int)uVar5;
  }
  if (*(char *)(iVar4 + 10) == '\0') {
    FUN_0c03c074(*(undefined4 *)(iVar2 + 0xa4));
    cVar1 = *(char *)(param_2 + 0xc);
    *(char *)(param_1 + 0x88) = cVar1;
    FUN_0c4a3884(cVar1 == '\0');
    FUN_0c03caf8(*(undefined4 *)(param_1 + 0xa4));
    uVar3 = 0;
  }
  else {
    func_0x0c434630(0xa90,0x2c7a42f9);
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


