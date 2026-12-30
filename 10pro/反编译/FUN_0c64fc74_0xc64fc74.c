// FUN_0c64fc74 @ 0xc64fc74  (thumb)

void FUN_0c64fc74(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [32];
  
  iStack_38 = FUN_0c2e8f5c(param_2,0x20126bd4);
  if (iStack_38 != 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb8e960,0x2cb9da58,0x2cd4b334);
  uStack_3c = 5;
  iStack_34 = iStack_38;
  iVar1 = FUN_0c9fdf38(0x15,0x17,&uStack_3c,0xc,auStack_30,0x20);
  if (iVar1 != 0) {
    FUN_0c648a1c(0xb,auStack_30,iVar1);
    FUN_0c130d20(6,0x2cc15980,0x2cb9da58,0x2cd4b354,uStack_3c & 0xff);
  }
  FUN_0c2e8f40(0x20126bd4);
  return;
}


