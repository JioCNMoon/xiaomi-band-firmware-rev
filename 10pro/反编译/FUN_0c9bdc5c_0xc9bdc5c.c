// FUN_0c9bdc5c @ 0xc9bdc5c  (thumb)

void FUN_0c9bdc5c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_218 [516];
  
  puVar2 = auStack_218;
  func_0x0ca00c08(auStack_218,0,0x200);
  if (param_2 == (undefined1 *)0x0) {
    if (param_3 != 0) {
      uVar1 = FUN_0c1768a4(0x2cb31d9c);
      FUN_0c176148(param_1,0x2ccb0670,uVar1);
      uVar1 = FUN_0c1768a4(0x2cb31d9c);
      FUN_0c176148(param_1,0x2cb5c6a0,uVar1);
    }
    uVar1 = FUN_0c1768a4(0x2cb31d9c);
    FUN_0c176148(param_1,0x2ccb0680,uVar1);
    puVar2 = (undefined1 *)0x2cb31d9c;
  }
  else {
    if (param_3 != 0) {
      FUN_0c12a8bc(auStack_218,0x200,0x2cb75ab0,*param_2);
      uVar1 = FUN_0c1768a4(auStack_218);
      FUN_0c176148(param_1,0x2ccb0670,uVar1);
      FUN_0c12a8bc(auStack_218,0x200,0x2cb75ab0,*(undefined4 *)(param_2 + 4));
      uVar1 = FUN_0c1768a4(auStack_218);
      FUN_0c176148(param_1,0x2cb5c6a0,uVar1);
    }
    FUN_0c12a8bc(auStack_218,0x200,0x2cb75ab0,*(undefined4 *)(param_2 + 8));
    uVar1 = FUN_0c1768a4(auStack_218);
    FUN_0c176148(param_1,0x2ccb0680,uVar1);
    FUN_0c12a8bc(auStack_218,0x200,0x2cb75ab0,*(undefined4 *)(param_2 + 0xc));
  }
  uVar1 = FUN_0c1768a4(puVar2);
  FUN_0c176148(param_1,0x2ccb068c,uVar1);
  return;
}


