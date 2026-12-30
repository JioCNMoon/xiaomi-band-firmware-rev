// breath_page_default @ 0xc3cad74  (thumb)

void breath_page_default(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [24];
  
  FUN_0c130d20(6,0x2cb7d15c,0x2cb7ce68,param_1);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb7d010,0x2cb7ce68);
  }
  else {
    *(char *)(param_2 + 0xd0) = (char)param_1;
    if (param_1 == 3) {
      if ((*(int *)(param_2 + 0x50) != 0) && (*(int *)(param_2 + 0x54) != 0)) {
        FUN_0c3caa28(param_2);
        hr_mode_state(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
        *(undefined1 *)(param_2 + 0x58) = 1;
      }
      FUN_0c135d0c(1000);
      auStack_28[0] = 3;
    }
    else if (param_1 == 4) {
      auStack_28[0] = (char)param_1;
    }
    uVar3 = (uint)uRam2cd11378;
    uVar1 = FUN_0c2297a0(*(undefined4 *)(param_2 + 0x30),auStack_28,uVar3);
    if (uVar1 != uVar3) {
      uVar4 = *(undefined4 *)(param_2 + 0x30);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d16c,0x2cb7ce68,0xffffffff,uVar4,*puVar2);
    }
  }
  return;
}


