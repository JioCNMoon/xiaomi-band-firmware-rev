// FUN_0c5166aa @ 0xc5166aa  (thumb)

void FUN_0c5166aa(int param_1)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  FUN_0c130d20(6,0x2cbc42a8,0x2cbc4290,0x2cd2d240);
  if (iVar2 != 0x2ccf2ffc) {
    return;
  }
  fVar3 = *(float *)(*(int *)(param_1 + 0x18) + 8);
  iVar2 = (int)fVar3;
  uVar1 = (uint)bRam2011817d;
  uVar4 = FUN_0c67ddfc(fVar3);
  FUN_0c130d20(6,0x2cbc42e4,0x2cbc42cc,0x2cd2d240,uVar4,iVar2,uVar1);
  return;
}


