// FUN_0c2ee7b0 @ 0xc2ee7b0  (thumb)

undefined4 FUN_0c2ee7b0(int param_1,int param_2,int param_3,undefined1 *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  if (param_2 == 0) {
    FUN_0c46a920();
    if (param_3 == 0x1d) {
      *param_4 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x1e);
      *param_5 = 1;
      uVar3 = 0;
      goto LAB_0c2ee7e8;
    }
  }
  else {
    if (param_2 != 1) {
      return 0xffffffa4;
    }
    if (*(char *)(param_1 + 1) != '\x03') {
      return 0x5c;
    }
    puVar4 = param_4;
    FUN_0c46a920();
    if (param_3 == 1) {
      uVar2 = *param_5;
      iVar1 = *(int *)(param_1 + 4);
      if (4 < uVar2) {
        uVar2 = 4;
        *param_5 = 4;
      }
      func_0x0c4349f0(param_4,iVar1 + 0x30,*param_5,uVar2,puVar4);
      uVar3 = 0;
      goto LAB_0c2ee7e8;
    }
  }
  uVar3 = 0xffffffa4;
LAB_0c2ee7e8:
  FUN_0c2f76e4();
  return uVar3;
}


