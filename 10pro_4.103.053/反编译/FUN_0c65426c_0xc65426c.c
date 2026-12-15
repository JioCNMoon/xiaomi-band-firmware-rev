// FUN_0c65426c @ 0xc65426c  (thumb)

undefined4 FUN_0c65426c(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_110 [260];
  
  func_0x0c596e18(auStack_110,0,0xff);
  uVar1 = FUN_0c914c94();
  iVar2 = FUN_0c54c588(uVar1,auStack_110,0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(3,0,0x2cc56240,0x2cc55998,0x2cdcaf94);
    uVar1 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0ca48748(auStack_110,0,10);
    uVar1 = 0;
    *param_1 = uVar3;
  }
  return uVar1;
}


