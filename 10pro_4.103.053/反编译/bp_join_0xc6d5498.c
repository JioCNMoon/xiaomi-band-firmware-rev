// bp_join @ 0xc6d5498  (thumb)

void bp_join(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
    pcVar1 = (char *)func_0x0c5970e0(param_2);
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
      pcVar1 = (char *)FUN_0ca41974(0x2cc6e63c);
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 0x14);
    }
    (*(code *)0x1c075625)(uVar3,pcVar1,param_3,param_4);
    return;
  }
  return;
}


