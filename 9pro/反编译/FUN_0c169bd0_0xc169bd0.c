//  @ 0xc169bd0  (thumb)

undefined8 FUN_0c169bd0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uVar2 = *in_stack_00000004;
  uVar3 = in_stack_00000004[1];
  iVar1 = FUN_0c14ac72(uVar2,uVar3);
  if (iVar1 == 0) goto LAB_0c169c54;
  iVar1 = FUN_0c153df4(param_1,&uStack_20,uVar2,uVar3);
  if (iVar1 != 0) {
    uVar2 = 0;
    uVar3 = 6;
    goto LAB_0c169c5e;
  }
  iVar1 = func_0x0c48660c(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = func_0x0c4865f8(uStack_20,uStack_1c & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0))
  {
    uVar4 = func_0x0c48cd10(uStack_20);
    iVar1 = func_0x0c4865a8(uStack_20,uStack_1c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (iVar1 == 0) goto LAB_0c169c54;
    uVar4 = func_0x0c48a3a4(uStack_20);
    iVar1 = func_0x0c4865d0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xffffffff,0x433fffff);
    if (iVar1 == 0) goto LAB_0c169c54;
    uVar2 = 1;
  }
  else {
LAB_0c169c54:
    uVar2 = 0;
  }
  uVar3 = 1;
LAB_0c169c5e:
  return CONCAT44(uVar3,uVar2);
}


