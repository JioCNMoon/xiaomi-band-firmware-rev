// FUN_0c02101a @ 0xc02101a  (thumb)

void FUN_0c02101a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_218 [256];
  undefined4 auStack_118 [65];
  
  iVar1 = FUN_0c0211a8();
  FUN_0c002550(auStack_218,0,0x100);
  FUN_0c002550(auStack_118,0,0x100);
  FUN_0c020f48(iVar1,iVar1 + 0x4b00,param_1,auStack_118,0x4b,0x40);
  FUN_0c020e5c(auStack_118,0x40);
  FUN_0c020e7e(iVar1 + 0x4c00,iVar1 + 0x4d00,auStack_118,1,0x40);
  FUN_0c020f48(iVar1 + 0x4e00,iVar1 + 0x8e00,auStack_118,auStack_218,0x40,0x40);
  FUN_0c020e5c(auStack_218,0x40);
  FUN_0c020e7e(iVar1 + 0x8f00,iVar1 + 0x9000,auStack_218,1,0x40);
  uVar2 = 0x40;
  FUN_0c020ffe(auStack_118,auStack_218);
  FUN_0c020f48(iVar1 + 0x9100,iVar1 + 0xb500,auStack_118,auStack_218,uVar2,0x24);
  FUN_0c020e5c(auStack_218,0x24);
  FUN_0c020e7e(iVar1 + 0xb590,iVar1 + 0xb620,auStack_218,1,0x24);
  FUN_0c020f48(iVar1 + 0xb6b0,iVar1 + 0xb740,auStack_218,auStack_118,0x24,1);
  *param_2 = auStack_118[0];
  return;
}


