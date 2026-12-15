// FUN_0c7aaf0c @ 0xc7aaf0c  (thumb)

void FUN_0c7aaf0c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 4) = 0;
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x4c) + 0x1c), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)(*param_2);
    *(undefined4 *)(param_2 + 4) = uVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a674,0x2cc9a444,0x2cde4164);
  return;
}


