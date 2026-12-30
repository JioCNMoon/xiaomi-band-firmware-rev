// FUN_0c12d15a @ 0xc12d15a  (thumb)

void FUN_0c12d15a(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  iVar1 = param_2[2];
  if (param_2 == (undefined4 *)*param_1) {
    *param_1 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      goto LAB_0c12d17e;
    }
  }
  else {
    if (param_2[1] != 0) {
      *(int *)(param_2[1] + 8) = iVar1;
    }
    iVar1 = param_2[1];
    if (param_2[2] != 0) {
      *(int *)(param_2[2] + 4) = iVar1;
      goto LAB_0c12d17e;
    }
  }
  param_1[1] = iVar1;
LAB_0c12d17e:
  uVar2 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_1[3] = param_1[3] + -1;
  pcVar3 = (code *)param_1[2];
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(param_3,uVar2,0,pcVar3,param_4);
  }
  return;
}


