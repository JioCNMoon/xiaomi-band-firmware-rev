// FUN_0c6b5ae8 @ 0xc6b5ae8  (thumb)

undefined4
FUN_0c6b5ae8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = (int)cRam2cd5489c;
  uVar2 = param_3;
  uVar3 = param_4;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd1784,iVar1,0x2ccd14f0,param_5,param_3,param_4);
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar1,0x2ccd14f0,cRam6820bf59);
  if (cRam6820bf59 != '\0') {
    (*pcRam6820bf63)(2);
    cRam6820bf59 = '\0';
  }
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar1,0x2ccd14f0,cRam6820bf59,uVar2,uVar3);
  uRam6820bf57 = 1;
  if (cRam6820bf53 == '\x01') {
    cRam6820bf53 = '\0';
    FUN_0c6b6d18(0x6820bf3f,2,0,1,param_3,param_4,0,0);
  }
  return 4;
}


