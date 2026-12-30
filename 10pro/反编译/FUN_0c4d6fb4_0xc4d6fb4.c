// FUN_0c4d6fb4 @ 0xc4d6fb4  (thumb)

void FUN_0c4d6fb4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c4c79e0();
  iVar2 = func_0x0c4c9578();
  iVar3 = func_0x0c4c86e0(iVar2,0);
  iVar4 = func_0x0c4c86e0(iVar2,1);
  iVar5 = func_0x0c4c86e0(iVar2,0xfffffffe);
  iVar6 = func_0x0c4c86e0(iVar2,0xffffffff);
  if ((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) &&
     (((iVar4 != 0 && (iVar5 != 0)) && (iVar6 != 0)))) {
    func_0x0c4c83f8(iVar5,0xff,0);
    func_0x0c4c8960(iVar5,2);
    func_0x0c4c83f8(iVar6,0x99,0);
    func_0x0c4c91b0(iVar6,2);
    FUN_0c9884ec(iVar6,0x2cbb832c);
    FUN_0c9a7cb8(iVar3,uRam20114b38 / 1000 - uRam20114b34 / 1000,uRam20114b38 * 0x10624dd3);
    FUN_0c9a7cb8(iVar4,(uRam20114b38 % 1000) / 10,1000,(uRam20114b38 % 1000) * -0x33333333);
  }
  return;
}


