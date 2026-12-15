// FUN_0ca6cb54 @ 0xca6cb54  (thumb)

undefined4 FUN_0ca6cb54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uStack_1a;
  
  if (param_2 != 0xb01) {
    return 0xffffffe7;
  }
  uVar3 = 0;
  iVar2 = 10;
  iVar4 = 0;
  do {
    FUN_0ca545cc(300);
    uStack_1a = 0;
    iVar1 = FUN_0c9db5c4(4,&uStack_1a);
    if (iVar1 != 0) {
      iVar4 = iVar4 + 1;
      uVar3 = uStack_1a + uVar3 & 0xffff;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (iVar4 < 1) {
    FUN_0ca4ef40(4,0,0x2ccff814);
    FUN_0c9ccdf0();
  }
  else {
    FUN_0c9ccdf0();
    if ((puRam20138948 != (undefined4 *)0x0) && ((code *)*puRam20138948 != (code *)0x0)) {
      (*(code *)*puRam20138948)(0x2013894c,4,(int)uVar3 / iVar4 << 0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


