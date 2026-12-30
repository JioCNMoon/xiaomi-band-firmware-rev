// FUN_0c48cabc @ 0xc48cabc  (thumb)

void FUN_0c48cabc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  if (puRam20111bf4 != (undefined1 *)0x0) {
    FUN_0c130d20(6,0x2cba8d48,0x2cba8d34,0x2cd24310);
    return;
  }
  puRam20111bf4 = (undefined1 *)async_complete_screen_state_change(7,1,param_3,param_4,param_4);
  if (puRam20111bf4 != (undefined1 *)0x0) {
    iVar3 = FUN_0c31ae94(0x2cb88064,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puRam20111bf4[1] = (char)iVar3;
    iVar3 = FUN_0c31ae94(0x2cb88088,0);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puRam20111bf4[3] = (char)iVar3;
    iVar3 = FUN_0c31ae94(0x2cba8d68,1);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puRam20111bf4[2] = (char)iVar3;
    iVar3 = FUN_0c31ae94(0x2cba8d8c,1);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *puRam20111bf4 = (char)iVar3;
    iVar3 = FUN_0c31ae94(0x2cba8da4,1);
    puVar1 = puRam20111bf4;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puRam20111bf4[4] = (char)iVar3;
    uVar2 = FUN_0c9d9de4();
    puVar1[5] = uVar2;
    iVar3 = FUN_0c31ae94(0x2cba8dc8,1);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    puRam20111bf4[6] = (char)iVar3;
    FUN_0c130d20(6,0x2cba8de0,0x2cba8d34,0x2cd24310);
    return;
  }
  FUN_0c130d20(3,0x2cb858c0,0x2cba8d34,0x2cd24310);
  return;
}


