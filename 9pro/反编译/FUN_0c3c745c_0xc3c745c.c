// FUN_0c3c745c @ 0xc3c745c  (thumb)

void FUN_0c3c745c(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200a1de8 + 4))();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && ((*(byte *)(iVar1 + 0x38) & 1) != param_2)) {
    *(byte *)(iVar1 + 0x38) = *(byte *)(iVar1 + 0x38) & 0xfe | (byte)param_2 & 1;
    bg_img_opa(0x18 - param_2,param_1,0);
  }
  return;
}


