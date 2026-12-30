// FUN_0c786c90 @ 0xc786c90  (thumb)

undefined4 FUN_0c786c90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];
  
  func_0x0c4c8980(auStack_58,0,0x40);
  FUN_0c130d20(6,0x2cc85b94,0x2cda1180,0xde);
  iVar1 = FUN_0c9f4bc4(auStack_58);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cc85bc4,0x2cda1180,0xe3);
    FUN_0c786654(auStack_58);
    if (param_1 != (undefined4 *)0x0) {
      uVar2 = FUN_0c1306b4(auStack_38);
      *param_1 = uVar2;
    }
    param_1[1] = 0x1000004;
    FUN_0c130d20(6,0x2cc85bf8,0x2cda1168,0xd6,0x20);
    param_1[5] = 0;
    param_1[6] = 4;
    param_1[4] = 0x20;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    FUN_0c12a8bc(&uStack_68,0x10,0x2cc85c2c,0,1,0);
    uVar2 = FUN_0c1306b4(&uStack_68);
    param_1[0xb] = 0x3fff;
    param_1[8] = uVar2;
    uVar2 = FUN_0c1306b4(0x2cc85c38);
    param_1[0xe] = 2;
    param_1[0xc] = uVar2;
    iVar1 = func_0x0c4c85b0(auStack_58);
    puVar3 = (undefined2 *)async_complete_screen_state_change(1,iVar1 + 2);
    param_1[2] = puVar3;
    if (puVar3 != (undefined2 *)0x0) {
      *puVar3 = (short)iVar1;
      func_0x0c4c8db0(puVar3 + 1,auStack_58,iVar1);
      puVar3 = (undefined2 *)async_complete_screen_state_change(1,8);
      param_1[3] = puVar3;
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 6;
        *(undefined4 *)(puVar3 + 1) = uRam2cc85c3c;
        puVar3[3] = uRam2cc85c40;
        puVar3 = (undefined2 *)async_complete_screen_state_change(1,iVar1 + 2);
        param_1[0x11] = puVar3;
        if (puVar3 != (undefined2 *)0x0) {
          *puVar3 = (short)iVar1;
          func_0x0c4c8db0(puVar3 + 1,auStack_58,iVar1);
          return 1;
        }
      }
    }
    FUN_0c786ba0(param_1);
  }
  else {
    FUN_0c130d20(3,0x2cc859d4,0x2cda1180,0xe0);
  }
  return 0;
}


