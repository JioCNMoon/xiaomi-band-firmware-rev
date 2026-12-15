// FUN_0caab9ac @ 0xcaab9ac  (thumb)

void FUN_0caab9ac(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  if (-1 < (int)((uint)bRam200cebe5 << 0x1f)) {
    return;
  }
  iVar2 = FUN_0cab2c14();
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd05c38);
    if (iVar2 != 0) {
      uStack_1c = &stack0xfffffff4;
      FUN_0ca4ef74(6,0x2cd05d00);
      return;
    }
  }
  else {
    FUN_0c1e80b8(*(undefined4 *)(iVar2 + 0x50));
    bVar1 = *(byte *)(iVar2 + 0x54);
    FUN_0c1e80ec(*(undefined4 *)(iVar2 + 0x50));
    if ((((bVar1 & 0xf0) == 0x20) && (*(int *)(iVar2 + 0x40) != 0)) &&
       (psRam2013af64 != (short *)0x0)) {
      uRam200ef0ea = 0;
      if (param_2 == 0) {
        uStack_1c = (undefined1 *)CONCAT13(100,(undefined3)uStack_1c);
        FUN_0caaac50(param_1,0x1a,3,(int)&uStack_1c + 3);
      }
      else {
        (**(code **)(*(int *)(iVar2 + 0x40) + 8))(iVar2 + 0x3c,psRam2013af64,0x1a);
      }
      if (*psRam2013af64 == 0x1e) {
        if (*(int *)(psRam2013af64 + 4) != 0) {
          FUN_0c914ef4(*(int *)(psRam2013af64 + 4));
        }
        if (*(int *)(psRam2013af64 + 6) != 0) {
          FUN_0c914ef4(*(int *)(psRam2013af64 + 6));
        }
      }
      FUN_0c914ef4(psRam2013af64);
      psRam2013af64 = (short *)0x0;
      uRam200ef0ea = 1;
    }
  }
  return;
}


