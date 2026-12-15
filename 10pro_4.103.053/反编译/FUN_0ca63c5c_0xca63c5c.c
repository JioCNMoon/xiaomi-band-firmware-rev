// FUN_0ca63c5c @ 0xca63c5c  (thumb)

void FUN_0ca63c5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uStack_120;
  undefined1 auStack_118 [260];
  
  uVar2 = 0x2ccef974;
  uStack_120 = *(undefined8 *)(param_1 + 8);
  if (cRam20134c90 != '\0') {
    uVar2 = 0x2ccccea4;
  }
  uVar2 = FUN_0ca1f7e0(auStack_118,0x100,0x2ccfed04,uVar2,
                       *(undefined4 *)(iRam20134c8c * 4 + 0x2ce283ec));
  uVar1 = FUN_0ca1f7a0(auStack_118,uVar2,param_2,param_3,&uStack_120);
  if (0 < (int)uVar1) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + uVar1;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar1);
  }
  return;
}


