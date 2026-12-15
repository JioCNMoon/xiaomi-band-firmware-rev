// FUN_0c974190 @ 0xc974190  (thumb)

uint FUN_0c974190(undefined4 param_1,uint param_2,int param_3,undefined2 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_2b;
  ushort auStack_2a [3];
  
  auStack_2a[0] = 0;
  if (cRam2011c1d4 == '\0') {
    uStack_2b = 0xc3;
    uVar1 = FUN_0c977798(0);
    uVar2 = FUN_0c9776a0(&uStack_2b,1);
    uVar3 = FUN_0c977694(1);
    uVar4 = FUN_0c977798(1);
    uVar5 = FUN_0c977694(2);
    uVar5 = uVar1 | uVar2 | uVar3 | uVar4 | uVar5;
    FUN_0c977694(200);
    cRam2011c1d4 = '\x01';
  }
  else {
    uVar5 = 0;
  }
  uVar1 = FUN_0c973c44(param_1,auStack_2a,2);
  *param_4 = (short)((int)((1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) &
                           0xffffU & ((auStack_2a[0] & 0xff) << 8 | (uint)(auStack_2a[0] >> 8))) >>
                    (param_2 & 0xff));
  return uVar5 | uVar1;
}


