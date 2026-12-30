// FUN_0c2ee888 @ 0xc2ee888  (thumb)

undefined4 FUN_0c2ee888(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  FUN_0c46a920();
  if (param_2 == 0x306) {
    iVar3 = *(int *)(iVar3 + 0x28);
    if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) {
      uVar2 = 0;
      *param_3 = 0;
      goto LAB_0c2ee8a8;
    }
    uVar1 = *(undefined4 *)(iVar3 + 8);
  }
  else {
    if (param_2 != 0x308) {
      uVar2 = 0xffffffe7;
      goto LAB_0c2ee8a8;
    }
    uVar1 = 0x5c4;
  }
  uVar2 = 0;
  *param_3 = uVar1;
LAB_0c2ee8a8:
  FUN_0c2f76e4();
  return uVar2;
}


