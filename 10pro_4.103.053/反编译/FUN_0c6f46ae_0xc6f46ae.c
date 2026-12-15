// FUN_0c6f46ae @ 0xc6f46ae  (thumb)

void FUN_0c6f46ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  uRam20109bc8 = param_2;
  if (iRam20109b14 != 0) {
    pcVar1 = *(code **)(iRam20109b14 + 0x54);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iRam20109b14,param_2,*(undefined4 *)(iRam20109b14 + 0x68),pcVar1,param_4);
    }
    FUN_0c8a2068(iRam20109b14);
    if (iRam20109b14 != 0) {
      func_0x0c596b38();
    }
    iRam20109b14 = 0;
  }
  return;
}


