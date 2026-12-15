// FUN_0c745f38 @ 0xc745f38  (thumb)

void FUN_0c745f38(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 in_stack_ffffffe4;
  
  uVar6 = (undefined1)((uint)in_stack_ffffffe4 >> 0x18);
  if (puRam2010d00c == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9a68,0x2cc87264,0x2cc52434);
    return;
  }
  func_0x0c5972e8(*puRam2010d00c);
  uRam2010d008 = FUN_0ca41974(0x2cc861dc);
  if (puRam2010d00c == (undefined4 *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    puVar3 = (undefined4 *)puRam2010d00c[2];
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = FUN_0c89e6e4(*puRam2010d00c,uRam2010d008,1,0,0);
      puVar1 = puRam2010d00c;
      *puVar3 = uVar2;
      FUN_0c5f9860(*(undefined4 *)puVar1[2],CONCAT13(uVar6,0xffffff));
      iVar4 = puRam2010d00c[2];
      uVar2 = FUN_0c5f6ed4(*puRam2010d00c);
      puVar3 = puRam2010d00c;
      *(undefined4 *)(iVar4 + 8) = uVar2;
      uVar5 = *(undefined4 *)(puVar3[2] + 8);
      uVar2 = FUN_0ca41974(0x2cc861dc);
      FUN_0c5f6f20(uVar5,0,uVar2,0,0,0,1);
      uVar2 = FUN_0c5f7a38(*(undefined4 *)(puRam2010d00c[2] + 8));
      func_0x0c595e50(uVar2,0xc7459ad,7,0);
      if (puRam2010d00c == (undefined4 *)0x0) {
        iVar4 = 0;
      }
      else if (puRam2010d00c[3] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = puRam2010d00c[4];
        if (iVar4 != 0) {
          (**(code **)(puRam2010d00c[3] + 0xc))();
          iVar4 = func_0x0c596428(*(undefined4 *)puRam2010d00c[4]);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
      }
      uRam2010d004 = (undefined1)iVar4;
      FUN_0c5f7a48(*(undefined4 *)(puRam2010d00c[2] + 8));
      func_0x0c5964b8(uVar2,4);
      func_0x0c596ac8(((undefined4 *)puRam2010d00c[2])[2],*(undefined4 *)puRam2010d00c[2],0xe,0,0);
      return;
    }
    uVar2 = 0x2cc8705c;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9a54,0x2cc87264,uVar2);
  return;
}


