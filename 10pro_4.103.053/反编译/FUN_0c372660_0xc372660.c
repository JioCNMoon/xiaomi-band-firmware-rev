// FUN_0c372660 @ 0xc372660  (thumb)

void FUN_0c372660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (iRam2010325c == 0) {
    iVar1 = ps_record_2(1,0x1134,param_3,param_4,param_4);
    iRam2010325c = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1128) = 0;
      *(undefined4 *)(iVar1 + 0x112c) = 0xc372651;
      *(undefined4 *)(iVar1 + 0x1124) = 0xc372645;
      return;
    }
  }
  return;
}


