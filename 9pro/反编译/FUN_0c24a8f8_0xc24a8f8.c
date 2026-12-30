// FUN_0c24a8f8 @ 0xc24a8f8  (thumb)

uint FUN_0c24a8f8(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  
  uVar4 = (uint)bRam200c8da0;
  if (uVar4 == 0) {
    uVar4 = FUN_0c24a890(param_1,param_2,param_3,0x200c8da0,param_4);
    uVar1 = uRam200c8d9c;
    uVar2 = uRam200c8d9e;
    uVar3 = uRam200c8d9f;
  }
  else {
    FUN_0c24a890(param_1,param_2,param_3,0x200c8da0,param_4);
    uVar1 = uRam200c8d9c;
    uVar2 = param_2;
    uVar3 = uRam200c8d9f;
    if (((param_1 != 2) && (uVar2 = uRam200c8d9e, uVar3 = param_2, param_1 != 3)) &&
       (uVar1 = param_2, uVar3 = uRam200c8d9f, param_1 == 1)) {
      uVar1 = uRam200c8d9c;
      uRam200c8d9d = param_2;
    }
  }
  uRam200c8d9f = uVar3;
  uRam200c8d9e = uVar2;
  uRam200c8d9c = uVar1;
  return uVar4;
}


