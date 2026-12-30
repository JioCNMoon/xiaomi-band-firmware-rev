// FUN_0c14bf48 @ 0xc14bf48  (thumb)

undefined4 FUN_0c14bf48(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_20;
  uint auStack_1c [2];
  
  uVar3 = *(undefined4 *)(param_2 + 4);
  iVar1 = FUN_0c14beec(param_3,auStack_1c,*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_0c14beec(param_3,&uStack_20,uVar3);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    FUN_0c064b8a(0x2c65dea0,0x1eea,0);
  }
  if (auStack_1c[0] < uStack_20) {
    uVar3 = 0xffffffff;
  }
  else if (auStack_1c[0] == uStack_20) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


