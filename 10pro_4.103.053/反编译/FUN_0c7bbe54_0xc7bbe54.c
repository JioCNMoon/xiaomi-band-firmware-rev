// FUN_0c7bbe54 @ 0xc7bbe54  (thumb)

void FUN_0c7bbe54(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0c775e18();
  if (iVar1 != 0) {
    FUN_0c7bba30();
  }
  piVar2 = (int *)FUN_0c7b0cb0();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde54bc);
  }
  else {
    if (*piVar2 != 0) {
      *(undefined1 *)(*piVar2 + 0x44) = 1;
      FUN_0ca4ef40(6,0,0x2cc9c58c,0x2cc93848,0x2cde54bc);
      puVar3 = (undefined4 *)ps_record_2(1,0x18);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[2] = 0xc7bbb75;
        *puVar3 = 0x20117cac;
        puVar3[1] = puRam20117cb0;
        *puRam20117cb0 = puVar3;
        puRam20117cb0 = puVar3;
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde54bc);
  }
  return;
}


