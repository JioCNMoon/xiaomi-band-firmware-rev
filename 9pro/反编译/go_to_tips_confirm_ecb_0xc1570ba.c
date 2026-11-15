// go_to_tips_confirm_ecb @ 0xc1570ba  (thumb)

undefined4 go_to_tips_confirm_ecb(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_4 != -1) {
    return param_1;
  }
  uVar1 = *(ushort *)(param_3 + 6);
  if (uVar1 < 0x11) {
    switch(uVar1) {
    case 0xc:
      param_1 = *(undefined4 *)(param_3 + 0x28);
      break;
    case 0xd:
    case 0x10:
      goto LAB_0c1570f6;
    case 0xe:
      uVar2 = **(undefined4 **)(param_3 + 0x28);
      uVar4 = (*(undefined4 **)(param_3 + 0x28))[1];
code_r0x0c157112:
      param_1 = go_to_tips_confirm_ecb(param_1,param_1,uVar2,uVar4);
    }
  }
  else {
    if (uVar1 == 0x29) {
      puVar3 = *(undefined4 **)(param_3 + 0x28);
      if (puVar3 == (undefined4 *)0x0) {
        return param_1;
      }
      if (*(char *)((int)puVar3 + 0x11) != '\0') {
        func_0x0c4751e4();
        return 0;
      }
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
      goto code_r0x0c157112;
    }
    if (uVar1 < 0x29) {
      return param_1;
    }
    if ((uVar1 != 0x2d) && (uVar1 != 0x31)) {
      return param_1;
    }
LAB_0c1570f6:
    param_1 = *(undefined4 *)(*(int *)(param_3 + 0x28) + 0x38);
  }
  return param_1;
}


