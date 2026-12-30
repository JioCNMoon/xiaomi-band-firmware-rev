// FUN_0c7581b0 @ 0xc7581b0  (thumb)

void FUN_0c7581b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  
  if (param_2 == 0) {
    if (**(char **)(param_3 + 8) == '\0') {
      iVar1 = (int)(*(char **)(param_3 + 8))[4];
      uVar2 = 0;
      goto LAB_0c7581c4;
    }
  }
  uVar2 = 1;
  iVar1 = -0x7f;
LAB_0c7581c4:
  if (pcRam2013c254 != (code *)0x0) {
    (*pcRam2013c254)(param_1,iVar1,uVar2,pcRam2013c254,param_4);
  }
  status_init(param_1);
  return;
}


