// FUN_0c3f39bc @ 0xc3f39bc  (thumb)

int FUN_0c3f39bc(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_2 - 1 < 0xb)) {
    iVar1 = *(int *)(param_1 + param_2 * 8 + 4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  if (param_2 < 0xc) {
    uVar2 = *(undefined4 *)(param_2 * 4 + 0x2cd1880c);
  }
  else {
    uVar2 = 0x2cb84974;
  }
  FUN_0c5ed170(1,0x2cb849e8,0x2cd1883c,uVar2);
  return 0;
}


