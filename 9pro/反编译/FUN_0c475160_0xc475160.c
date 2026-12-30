// FUN_0c475160 @ 0xc475160  (thumb)

void FUN_0c475160(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int aiStack_14 [2];
  
  if (param_2 < 0) {
    uVar2 = param_2 * 2 | 1;
  }
  else {
    iVar1 = destory_wxpay_page(param_1,aiStack_14);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = aiStack_14[0] << 1;
  }
  FUN_0c14bbce(param_1 + 4,uVar2);
  return;
}


