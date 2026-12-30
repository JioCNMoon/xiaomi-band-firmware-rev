// FUN_0c2f1fc8 @ 0xc2f1fc8  (thumb)

int FUN_0c2f1fc8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  
  uVar1 = FUN_0c2f2bd4();
  iVar2 = FUN_0c226120(uVar1,0x20103ae8,0x2cb533a0);
  if ((iVar2 == 0) || (iVar3 = FUN_0c3042a4(3), iVar3 == 0)) {
    iVar3 = FUN_0c3042a4(7);
  }
  else {
    FUN_0c130d20(3,0x2cb533bc,0x2ccfea1c,iVar2,in_r3);
    iVar3 = FUN_0c3042a4(7);
  }
  if (iVar3 == 0) {
    return iVar2;
  }
  FUN_0c130d20(7,0x2cb533e0,0x2ccfea1c);
  return iVar2;
}


