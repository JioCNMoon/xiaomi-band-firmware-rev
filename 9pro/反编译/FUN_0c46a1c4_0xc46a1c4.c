// FUN_0c46a1c4 @ 0xc46a1c4  (thumb)

ushort FUN_0c46a1c4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = 0;
  for (; param_1 != 0; param_1 = *(int *)(param_1 + -4)) {
    uVar1 = *(ushort *)(param_1 + 6);
    uVar3 = uVar1;
    if (((uVar2 != 0) && (uVar3 = uVar2, uVar1 != 0)) && (uVar1 <= uVar2)) {
      uVar3 = uVar1;
    }
    uVar2 = uVar3;
  }
  return uVar2;
}


