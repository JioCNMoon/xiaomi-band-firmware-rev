// FUN_0c14bea0 @ 0xc14bea0  (thumb)

uint FUN_0c14bea0(int *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x24))();
  if (uVar1 != 0xffffffff) {
    pbVar2 = (byte *)param_1[3];
    param_1[3] = (int)(pbVar2 + 1);
    uVar1 = (uint)*pbVar2;
  }
  return uVar1;
}


