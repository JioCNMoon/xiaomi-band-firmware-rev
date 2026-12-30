// FUN_0c1c740e @ 0xc1c740e  (thumb)

undefined4 FUN_0c1c740e(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  uVar2 = *param_1;
  if (uVar2 == uVar3) {
    uVar1 = 0;
  }
  else if (uVar2 < uVar3 || uVar2 == uVar3) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


