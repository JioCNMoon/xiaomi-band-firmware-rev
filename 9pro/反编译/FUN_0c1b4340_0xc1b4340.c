// FUN_0c1b4340 @ 0xc1b4340  (thumb)

void FUN_0c1b4340(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if ((param_2 == 0x2c646fbc) && (param_3 != 1)) {
    if (param_3 < 4) {
      uVar2 = *(undefined1 *)(param_3 + 0x2c67c200);
    }
    else {
      uVar2 = 2;
    }
    *(undefined1 *)(param_1 + 0x28) = uVar2;
    uVar1 = 0xb3;
    FUN_0c06b0e8(6,0x2c67b665,0x2c67aeb3,param_3,uVar2);
    if (cRam200bedb0 == '\0') {
      puVar3 = (undefined1 *)0x0;
      if (param_3 == 3) {
        uVar1 = 1;
        puVar3 = (undefined1 *)0x200bee0c;
      }
      uVar2 = *(undefined1 *)(param_1 + 0x28);
      if (param_3 == 3) {
        *puVar3 = uVar1;
      }
      FUN_0c1b405c(param_1,uVar2);
    }
  }
  return;
}


