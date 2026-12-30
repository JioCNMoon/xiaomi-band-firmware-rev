// FUN_0c2fa6d0 @ 0xc2fa6d0  (thumb)

undefined4 FUN_0c2fa6d0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = param_2;
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c6f0502,300,0);
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
    uVar1 = 0x18;
  }
  else {
    if ((((int)((0x222U >> (*(ushort *)(iVar3 + 0xe) & 0xf)) << 0x1f) < 0) &&
        (*(int *)(iVar3 + 0x10) != 0)) &&
       (pcVar2 = *(code **)(*(int *)(iVar3 + 0x10) + 0x20), pcVar2 != (code *)0x0)) {
      uVar1 = (*pcVar2)();
    }
    else {
      uVar1 = 0xffffffda;
    }
    if (((*(ushort *)(iVar3 + 0xe) & 0xe) != 2) && ((*(ushort *)(iVar3 + 0xe) & 0xf) != 7)) {
      return uVar1;
    }
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = 5;
  }
  FUN_0c2fa58c(auStack_1c,1,uVar1);
  return 0;
}


