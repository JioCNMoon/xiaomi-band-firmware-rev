// FUN_0c4aa0c4 @ 0xc4aa0c4  (thumb)

void FUN_0c4aa0c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210(0x11,param_2,param_3 + 0x6c);
  if (iVar1 != 7) {
    return;
  }
  uVar2 = scrollbar_invalidate(0x12,0,0);
  FUN_0c130d20(6,0x2cbadae4,0x2cb96350,0x2cd25b00,uVar2);
  if (cRam20113171 != '\0') {
    (*pcRam200eb6f0)(0);
    return;
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x16001b;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


