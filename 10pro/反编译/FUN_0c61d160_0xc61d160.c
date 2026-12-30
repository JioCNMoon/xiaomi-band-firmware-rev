// FUN_0c61d160 @ 0xc61d160  (thumb)

void FUN_0c61d160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int unaff_r6;
  int iVar2;
  bool bVar3;
  
  bVar3 = (*(byte *)(*(int *)(param_1 + 0xc) + -8) & 0xf) == 4;
  if (bVar3) {
    unaff_r6 = *(int *)(*(int *)(param_1 + 0xc) + -0x10);
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
  if (bVar3) {
    iVar2 = unaff_r6 + 0x10;
  }
  else {
    iVar2 = 0x2cc04910;
  }
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cc053d8,1,pcVar1,param_4);
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),param_2,1);
      pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cc1ec84,1);
        pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),iVar2,1);
          pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x2d8);
          if (pcVar1 != (code *)0x0) {
            (*pcVar1)(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x2dc),0x2cc8c9e0,0);
          }
        }
      }
    }
  }
  return;
}


