// FUN_0c3ca91c @ 0xc3ca91c  (thumb)

void FUN_0c3ca91c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [24];
  
  FUN_0c130d20(6,0x2cb7d000,0x2cb7ce68,param_1);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb7d010,0x2cb7ce68);
  }
  else {
    *(char *)(param_2 + 0xd1) = (char)param_1;
    if ((param_1 == 5) || (param_1 == 6)) {
      auStack_28[0] = (char)param_1;
    }
    uVar3 = (uint)uRam2cd11378;
    uVar1 = FUN_0c2297a0(*(undefined4 *)(param_2 + 0x30),auStack_28,uVar3);
    if (uVar1 != uVar3) {
      uVar4 = *(undefined4 *)(param_2 + 0x30);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d01c,0x2cb7ce68,0xffffffff,uVar4,*puVar2);
    }
  }
  return;
}


