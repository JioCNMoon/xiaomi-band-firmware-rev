// FUN_0c0e8794 @ 0xc0e8794  (thumb)

int FUN_0c0e8794(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  byte bStack_1f9;
  undefined1 auStack_1f8 [480];
  
  iVar3 = 0;
  bStack_1f9 = param_4;
  func_0x0c4349c0(auStack_1f8,0,0x1e0);
  FUN_0c4d3e64(auStack_1f8,&bStack_1f9);
  uVar4 = (uint)bStack_1f9;
  puVar2 = auStack_1f8;
  while( true ) {
    if ((int)uVar4 <= iVar3) {
      return 0;
    }
    iVar1 = FUN_0c3451cc(puVar2,param_1);
    puVar2 = puVar2 + 0x30;
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}


