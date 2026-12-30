// FUN_0c5ebe9c @ 0xc5ebe9c  (thumb)

void FUN_0c5ebe9c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_440 [8];
  undefined1 uStack_438;
  undefined1 uStack_437;
  
  uVar2 = param_1;
  FUN_0c130d20(6,0x2cbd8f80,0x2cbfa23c,0x2cd43bb4,param_1);
  if (iRam2012456c != 0) {
    uStack_438 = (undefined1)param_1;
    uStack_437 = 1;
    puVar1 = (undefined4 *)(iRam2012456c + 8);
    *(undefined1 *)(iRam2012456c + 0x2d) = uStack_438;
    auStack_440[0] = 0;
    PRESS_LOCK(*puVar1,auStack_440);
    return;
  }
  FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43bb4,uVar2);
  return;
}


