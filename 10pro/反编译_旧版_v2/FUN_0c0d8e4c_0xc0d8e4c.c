// FUN_0c0d8e4c @ 0xc0d8e4c  (FUN_0c3a2658)

undefined4 FUN_0c0d8e4c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c0d8594(2,0xffffffff,0x30,param_4,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + iRam200ec27c);
    *param_2 = (int)puVar2;
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar3 = *param_2;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0x40490000;
    uVar1 = 0;
    iRam200ec27c = iRam200ec27c + 0x10;
  }
  return uVar1;
}


