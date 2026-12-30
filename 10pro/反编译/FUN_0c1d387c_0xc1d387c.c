// FUN_0c1d387c @ 0xc1d387c  (thumb)

undefined8 FUN_0c1d387c(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  
  *(uint *)(unaff_r4 + 0x3c) = param_3 >> 1;
  *(int *)(param_2 + param_4 * 4) = unaff_r5;
  *(undefined4 *)(unaff_r5 + 8) = 0xc0000001;
  *(int *)(unaff_r5 + 0xc) = param_4;
  *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 1;
  if (param_4 == 0) {
    iVar3 = *(int *)(unaff_r6 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))();
      }
    }
    uVar1 = 0;
    uVar2 = 6;
  }
  else {
    uVar2 = 0xfffffff8;
    uVar1 = *(undefined4 *)(*(int *)(unaff_r4 + 0x38) + param_4 * 4);
  }
  return CONCAT44(uVar2,uVar1);
}


