// miwear_sdk_init_2 @ 0xc835c00  (thumb)

void miwear_sdk_init_2(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [128];
  
  if (param_1 == 0) {
    uVar2 = 0x2cc6ebdc;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cc87888;
  }
  else {
    if (param_4 != 0) {
      iVar3 = *(int *)(param_4 + 4);
      func_0x0c596e18(auStack_98,0,0x80);
      cVar1 = *(char *)(iVar3 + param_3 * 0x14);
      iVar3 = iVar3 + param_3 * 0x14;
      if (cVar1 == '\x01') {
        FUN_0c5f7534(param_2,auStack_98,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0);
      }
      else if (cVar1 == '\x02') {
        FUN_0c835b78(*(undefined4 *)(iVar3 + 0x10),auStack_98);
        FUN_0c5f7534(param_2,auStack_98,*(undefined4 *)(iVar3 + 4),0,0,0);
        FUN_0c835ad4(param_2);
      }
      func_0x0c5964a8(param_2,0xc835a11);
      func_0x0c595e50(param_2,0xc835a11,7,iVar3);
      return;
    }
    uVar2 = 0x2cbef4a4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded8d4,uVar2);
  return;
}


