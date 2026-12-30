// FUN_0c5c4b08 @ 0xc5c4b08  (thumb)

void FUN_0c5c4b08(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char acStack_30 [8];
  char acStack_28 [12];
  
  lVar3 = FUN_0c131664(0);
  lVar1 = lVar3 - CONCAT44(lRam20120428._4_4_,(undefined4)lRam20120428);
  if ((int)(uint)((uint)lVar1 < 3) <= (int)((ulonglong)lVar1 >> 0x20)) {
    readjust_scroll(acStack_30,0xf);
    readjust_scroll(acStack_28,1);
    cRam200dcf3c = acStack_28[0];
    cRam200dcf3d = acStack_30[0];
    FUN_0c130d20(6,0x2cbf11cc);
    if ((cRam200dcf3d == '\x01') || (cRam200dcf3c == '\x01')) {
      FUN_0c130d20(6,0x2cbf11f4);
      iVar2 = FUN_0c5c66a4();
      (**(code **)(iVar2 + 0xc))();
      iVar2 = FUN_0c5cc430();
      (**(code **)(iVar2 + 0x1c))(0xc);
      lRam20120428 = lVar3;
      return;
    }
  }
  return;
}


