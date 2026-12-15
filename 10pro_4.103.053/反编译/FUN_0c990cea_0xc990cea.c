// FUN_0c990cea @ 0xc990cea  (thumb)

undefined4 FUN_0c990cea(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *in_r12;
  
  *(short *)(param_3 + 0x1c) = *(short *)(param_3 + 0x1c) + 1;
  *(short *)(param_3 + 0x1e) = *(short *)(param_3 + 0x1e) + 1;
  *(undefined1 *)(param_3 + 0x20) = 0;
  if (param_2 == 0x15) {
    *(undefined1 *)(param_3 + 1) = 1;
    *(undefined1 *)(param_3 + 9) = 1;
  }
  *(short *)(in_r12 + 1) = (short)param_2;
  if (*in_r12 == 0) {
    return 0;
  }
  iVar1 = FUN_0ca46318();
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0ca40254(0);
    uVar2 = 0xf1;
    FUN_0ca4ef40(7,0,0x2ccf1b10,0x2ce11074,0xf1,*puVar3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


