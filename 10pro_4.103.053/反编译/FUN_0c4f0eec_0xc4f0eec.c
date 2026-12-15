// FUN_0c4f0eec @ 0xc4f0eec  (thumb)

int FUN_0c4f0eec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c4c1a20();
  while( true ) {
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    uVar3 = FUN_0c4c0fec(uVar2,uVar1);
    if ((int)uVar3 == 0) {
      FUN_0c4c1044(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,uVar1);
      FUN_0ca4ef40(6,0,0x2cc24348,0x2cc24334,0x1de);
      return 0;
    }
    uVar3 = FUN_0c4c1a00(uVar2,uVar1,uRam20103f4c);
    if ((int)uVar3 != 0) break;
    uVar3 = FUN_0c4c18f8();
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,uVar1);
  }
  FUN_0c4c1044(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,uVar1);
  return (int)uVar3;
}


