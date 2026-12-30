// FUN_0c983414 @ 0xc983414  (thumb)

undefined4 FUN_0c983414(void)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  FUN_0c149408(1,0x2ccaa09c);
  FUN_0c21c9a0(0x2013e070);
  uRam2013e928 = 0x2013e070;
  iRam200eb478 = FUN_0c107084(0x2ccaa0a8,0x442);
  if (iRam200eb478 < 0) {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2ccaa0b4,0x2cb2f858,0x2cdb97d4,*puVar1);
  }
  func_0x0ca00c08(0x2013e5f0,0,800);
  iVar3 = 0;
  puVar2 = (undefined1 *)0x2013e5f0;
  do {
    FUN_0c223994(uRam2013e928,puVar2 + 0x38);
    *(undefined1 **)(puVar2 + 0x38) = puVar2;
    *puVar2 = (char)iVar3;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 200;
  } while (iVar3 != 4);
  FUN_0c983390(0x2ccaa0e8,0x2013dfe0);
  iVar3 = FUN_0c135784(0x2ccaa0f8,0);
  if (iVar3 == 0) {
    FUN_0c983390(0x2ccaa0f8,0x2013df54);
  }
  FUN_0c21b9a4(0x2013e070,0);
  return 0;
}


