// FUN_0c9aa044 @ 0xc9aa044  (thumb)

void FUN_0c9aa044(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eb658 + 4))();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) && ((*(byte *)(iVar1 + 0x3c) & 1) != param_2)) {
    *(byte *)(iVar1 + 0x3c) = *(byte *)(iVar1 + 0x3c) & 0xfe | (byte)param_2 & 1;
    FUN_0c981584(0x1b - param_2,param_1,0);
  }
  return;
}


