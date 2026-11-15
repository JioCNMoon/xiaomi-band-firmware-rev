// fault_duration_ms @ 0xc376a00  (FUN_0c3a2658)

void fault_duration_ms(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_100 [32];
  uint uStack_e0;
  int iStack_dc;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 uStack_7e;
  undefined1 auStack_7d [105];
  
  uStack_98 = uRam2cb717a4;
  uStack_94 = uRam2cb717a8;
  uStack_90 = uRam2cb717ac;
  uStack_8c = uRam2cb717b0;
  uStack_88 = uRam2cb717b4;
  uStack_84 = uRam2cb717b8;
  uStack_80 = uRam2cb717bc;
  uStack_7e = uRam2cb717be;
  func_0x0c4c8980(auStack_7d,0,0x65);
  func_0x0c4c8980(auStack_100,0,0x68);
  if (param_2 == 0) {
    func_0x0c12a8bc(&uStack_7e,0x66,0x2cb72d60,*(undefined4 *)(param_1 + 0x2c));
    iVar1 = func_0x0c111e9c(&uStack_98,auStack_100);
    if (iVar1 == 0) {
      if ((int)(uint)(uStack_e0 < 5) <= iStack_dc) {
        func_0x0c5fd294(param_1 + 0xe,0x13,1);
      }
    }
    else {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb72d68,0x2cb72c78,*puVar2,*(undefined4 *)(param_1 + 0x2c));
      func_0x0c5fd294(param_1 + 0xe,0x13,0);
    }
  }
  else if (param_2 == 1) {
    func_0x0c12a8bc(&uStack_7e,0x66,0x2cb72d8c,*(undefined4 *)(param_1 + 0x2c));
    iVar1 = func_0x0c111e9c(&uStack_98,auStack_100);
    if (iVar1 == 0) {
      if ((int)(uint)(uStack_e0 < 5) <= iStack_dc) {
        func_0x0c5fd294(param_1 + 0xe,0x14,1);
      }
    }
    else {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb72d94,0x2cb72c78,*puVar2);
      func_0x0c5fd294(param_1 + 0xe,0x14,0);
    }
  }
  else if (param_2 == 2) {
    func_0x0c12a8bc(&uStack_7e,0x66,0x2cb72dac,*(undefined4 *)(param_1 + 0x2c));
    iVar1 = func_0x0c111e9c(&uStack_98,auStack_100);
    if (iVar1 == 0) {
      if ((int)(uint)(uStack_e0 < 5) <= iStack_dc) {
        func_0x0c5fd294(param_1 + 0xe,0x15,1);
      }
    }
    else {
      puVar2 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb72db4,0x2cb72c78,*puVar2);
      func_0x0c5fd294(param_1 + 0xe,0x15,0);
    }
  }
  return;
}


