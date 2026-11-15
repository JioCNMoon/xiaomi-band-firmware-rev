// FUN_0c0a5304 @ 0xc0a5304  (FUN_0c3a2658)

int FUN_0c0a5304(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_3c;
  int iStack_38;
  undefined1 auStack_34 [16];
  int iStack_24;
  
  iVar3 = *param_1;
  (**(code **)(iVar3 + 8))();
  uVar4 = func_0x0c0c7960(iVar3 + 0x84,1);
  piVar2 = (int *)((ulonglong)uVar4 >> 0x20);
  *piVar2 = 0;
  iStack_24 = iVar3;
  iVar3 = func_0x0c0a9624(auStack_34,(int)uVar4,2);
  if (iVar3 != 0) {
    func_0x0c0a9fa0(2,0x2cb38a40,0xde,0x2cce5344,0x2cb38abc,(int)uVar4);
    return 0;
  }
  iVar3 = func_0x0c0a9a18(auStack_34,0,2);
  if (((iVar3 == 0) && (iVar3 = func_0x0c0a9aa4(auStack_34,&iStack_3c), iVar3 == 0)) &&
     (iVar3 = func_0x0c0a9a18(auStack_34,0,0), iVar3 == 0)) {
    iVar3 = func_0x0c0adaa8(iStack_3c);
    if (iVar3 == 0) {
      func_0x0c0a9fa0(2,0x2cb38a40,0xf4,0x2cce5344,0x2cb38acc);
    }
    else {
      iVar1 = func_0x0c0a97b8(auStack_34,iVar3,iStack_3c,&iStack_38);
      if ((iVar1 == 0) && (iStack_38 == iStack_3c)) {
        *piVar2 = iStack_38;
        goto LAB_0c0a5352;
      }
      func_0x0c0a9fa0(2,0x2cb38a40,0xfe,0x2cce5344,0x2cb38ae4);
      func_0x0c0adae4(iVar3);
    }
  }
  iVar3 = 0;
LAB_0c0a5352:
  func_0x0c0a9770(auStack_34);
  return iVar3;
}


