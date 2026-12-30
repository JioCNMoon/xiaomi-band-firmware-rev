// FUN_0c0769ba @ 0xc0769ba  (thumb)

uint FUN_0c0769ba(int *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)param_1[3];
  if (pbVar2 == (byte *)param_1[4]) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
  }
  else {
    param_1[3] = (int)(pbVar2 + 1);
    uVar1 = (uint)*pbVar2;
  }
  return uVar1;
}


