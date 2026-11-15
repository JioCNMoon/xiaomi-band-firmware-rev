//  @ 0xc257a04  (thumb)

void FUN_0c257a04(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  FUN_0c25702c();
  uVar2 = func_0x0c0645e0(0x2c6b01c2);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  iVar3 = func_0x0c2606ac(0xc);
  iVar4 = func_0x0c2606c8();
  if (iVar4 == 0) {
    if (iVar3 == 0xe) {
      uVar2 = 0x2c6b066e;
    }
    else {
      uVar2 = 0x2c6b0683;
    }
    uVar2 = func_0x0c0645e0(uVar2);
  }
  else {
    uVar5 = func_0x0c0645e0(0x2c6b060e);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (iVar3 != 0xe) {
      uVar2 = 0x2c6b0655;
    }
    *(int *)(param_2 + 0x14) = (int)uVar5;
    uVar1 = uVar2;
    if (iVar3 == 0xe) {
      uVar2 = 0x2c6b063d;
      uVar1 = 0x2c6b0624;
    }
    uVar2 = func_0x0c0645fa(uVar2,uVar1,param_1);
  }
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}


