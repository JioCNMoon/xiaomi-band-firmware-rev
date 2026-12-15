// FUN_0c6f46ac @ 0xc6f46ac  (thumb)

void FUN_0c6f46ac(void)

{
  undefined4 in_r3;
  code *pcVar1;
  
  uRam20109bc8 = 0;
  if (iRam20109b14 != 0) {
    pcVar1 = *(code **)(iRam20109b14 + 0x54);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(iRam20109b14,0,*(undefined4 *)(iRam20109b14 + 0x68),pcVar1,in_r3);
    }
    FUN_0c8a2068(iRam20109b14);
    if (iRam20109b14 != 0) {
      func_0x0c596b38();
    }
    iRam20109b14 = 0;
  }
  return;
}


