// FUN_0c6fce2a @ 0xc6fce2a  (thumb)

undefined4 FUN_0c6fce2a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    param_3 = param_3 + -1;
    if (param_3 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(param_1 + param_3 * 4);
    uVar2 = *(uint *)(param_2 + param_3 * 4);
  } while (uVar3 == uVar2);
  if (uVar3 < uVar2 || uVar3 == uVar2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


