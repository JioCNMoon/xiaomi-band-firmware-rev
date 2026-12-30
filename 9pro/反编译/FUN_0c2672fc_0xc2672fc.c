// FUN_0c2672fc @ 0xc2672fc  (thumb)

void FUN_0c2672fc(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x18);
  iVar1 = FUN_0c260690();
  if ((iVar1 != 0) && (*pbVar2 - 1 < 2)) {
    FUN_0c06b0e8(6,0x2c6b61f7,0x2c6bf31a,0x2c6b6e4b,(uint)*pbVar2);
    FUN_0c26720c();
  }
  return;
}


