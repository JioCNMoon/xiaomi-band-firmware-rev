// ResultType_AIVS_ERROR_ASR_TIMEOUT @ 0xc1ef6e4  (thumb)

void ResultType_AIVS_ERROR_ASR_TIMEOUT
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c1c098c(0x2c68da78);
  if ((((iVar1 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) - 1 < 8)) &&
      (iVar1 = param_2[1], *(char *)(iVar1 + 0x71) != '\0')) &&
     ((iVar1 == *param_2 && (*(int *)(iVar1 + 0x60) != 0)))) {
    func_0x0c1c0ad4(*(int *)(iVar1 + 0x60),(uint)*(byte *)(param_2 + 2),uRam200bf388,0x200bf388,
                    param_4);
  }
  return;
}


