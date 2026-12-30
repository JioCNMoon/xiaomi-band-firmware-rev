// FUN_0c65c064 @ 0xc65c064  (thumb)

undefined4 FUN_0c65c064(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  iVar1 = FUN_0c65bfa8();
  if (iVar1 == 1) {
    if (((undefined4 *)*piRam20127764 == (undefined4 *)0x0) ||
       (pcVar2 = *(code **)*piRam20127764, pcVar2 == (code *)0x0)) {
      FUN_0c130d20(3,0x2cc17cf8,0x2cd4fe50);
    }
    else {
      iVar1 = (*pcVar2)();
      if (iVar1 == 1) {
        FUN_0c130d20(3,0x2cc17ccc,0x2cd4fe50);
        return 0;
      }
      FUN_0c130d20(3,0x2cc17ca0,0x2cd4fe50);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc17c8c,0x2cd4fe50);
  }
  return 3;
}


