// FUN_0c9a091e @ 0xc9a091e  (thumb)

void FUN_0c9a091e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  
  bVar1 = **(byte **)(param_2 + 8);
  if (0x16 < bVar1) {
    bVar1 = 0x17;
  }
  uRam2011e9dc = 0;
  uRam2011e9e0 = 0;
  uRam2011e9e4 = 0;
  uRam2011e9e8 = 0;
  uRam2011e9d8 = 0;
  uRam2011e9ec = 0;
  func_0x0cbbb388(0x2011e9d8,*(undefined4 *)(param_2 + 8),bVar1 + 1,0,param_4);
  puVar2 = (undefined4 *)0x2011eb28;
  do {
    puVar2 = puVar2 + 1;
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(0xe,0x2011e9d8);
    }
  } while (puVar2 != (undefined4 *)0x2011eb34);
  return;
}


