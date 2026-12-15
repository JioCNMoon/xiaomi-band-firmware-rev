// FUN_0c9ca9a8 @ 0xc9ca9a8  (thumb)

void FUN_0c9ca9a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  
  uVar1 = func_0x0cbbb2f8();
  iVar3 = iRam201200c8 + iRam201200d8 * 0x20;
  if (*(int *)(iVar3 + 0x14) == 0) {
    FUN_0ca4ef40(0x2f03,0,0x2ce139d8,0x2ce1cd9e,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x14),param_3);
  }
  else {
    FUN_0c9ca960();
    pcVar2 = *(code **)(iRam201200d8 * 4 + 0x201200cc);
    if (pcVar2 != (code *)0x0) {
      iVar3 = FUN_0c9ca848();
      (*pcVar2)(iVar3 - iRam201200e0);
    }
  }
  (*(code *)0x2a2e0b)(uVar1);
  return;
}


