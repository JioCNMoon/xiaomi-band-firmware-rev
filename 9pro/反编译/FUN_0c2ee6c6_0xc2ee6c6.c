// FUN_0c2ee6c6 @ 0xc2ee6c6  (thumb)

undefined4 FUN_0c2ee6c6(int param_1,int param_2,uint *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c46a920();
  if (param_2 == 0x1c) {
    if ((param_3 == (uint *)0x0) || (param_4 == 0)) {
LAB_0c2ee722:
      uVar3 = 0xffffffea;
      goto LAB_0c2ee6e8;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (param_4 < 4) {
      uVar2 = (uint)(byte)*param_3;
    }
    else {
      uVar2 = *param_3;
    }
    if (uVar2 == 0) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xefffffff;
      uVar3 = 0;
      goto LAB_0c2ee6e8;
    }
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x10000000;
  }
  else {
    if (param_2 != 0x1d) {
      uVar3 = 0xffffffa4;
      goto LAB_0c2ee6e8;
    }
    if (param_4 < 4) {
      uVar2 = (uint)(byte)*param_3;
    }
    else {
      uVar2 = *param_3;
      if (0xff < uVar2) goto LAB_0c2ee722;
    }
    *(char *)(*(int *)(param_1 + 4) + 0x1e) = (char)uVar2;
  }
  uVar3 = 0;
LAB_0c2ee6e8:
  FUN_0c2f76e4();
  return uVar3;
}


