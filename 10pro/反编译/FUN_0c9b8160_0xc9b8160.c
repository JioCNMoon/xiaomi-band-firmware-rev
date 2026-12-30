// FUN_0c9b8160 @ 0xc9b8160  (thumb)

void FUN_0c9b8160(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 auStack_118 [256];
  
  iVar1 = letterSpacing();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccaea9c,0x2cb8991c,0x2cdbc748,param_2);
  }
  else {
    FUN_0c130ab8(auStack_118,*(undefined4 *)(param_3 * 4 + 0x2013fe4c),0x100);
    FUN_0c130a40(auStack_118,param_2,0x100);
    if (*(byte *)(iVar1 + 0x96) == 0) {
      FUN_0c9d5714(param_1,0,auStack_118);
    }
    else {
      uVar3 = *(byte *)(iVar1 + 0x96) - 1;
      do {
        uVar2 = uVar3 & 0xff;
        uVar3 = uVar3 - 1;
        FUN_0c9d5714(param_1,uVar2,auStack_118);
      } while (uVar3 != 0xffff);
    }
    FUN_0c9d52f0(iVar1);
  }
  return;
}


