// bp_agree_state @ 0xc6d54dc  (thumb)

void bp_agree_state(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pcVar1 = (char *)func_0x0c5970e0(param_2);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
      pcVar1 = (char *)FUN_0ca41974(0x2cc6e654);
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + 0x10);
    }
    (*(code *)0x1c075625)(uVar2,pcVar1,param_3,param_4);
    return;
  }
  return;
}


