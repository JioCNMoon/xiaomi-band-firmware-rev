// FUN_0c3e5cbc @ 0xc3e5cbc  (thumb)

int FUN_0c3e5cbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_224;
  undefined1 *puStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [512];
  
  puStack_220 = auStack_210;
  iVar3 = 0;
  uStack_21c = 0x200;
  iStack_218 = 0;
  uStack_214 = param_1;
  uVar1 = FUN_0c100b5c(&puStack_220,param_3);
  iVar2 = FUN_0c1dbd46(param_2,uVar1,param_3,&iStack_224);
  if (iVar2 == 0) {
    iStack_218 = iStack_218 + iStack_224;
    FUN_0c0ffd6e(&puStack_220);
    iVar3 = iStack_224;
    if (iStack_224 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


