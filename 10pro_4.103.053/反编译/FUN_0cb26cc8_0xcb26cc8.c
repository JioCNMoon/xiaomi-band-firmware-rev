// FUN_0cb26cc8 @ 0xcb26cc8  (thumb)

int FUN_0cb26cc8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar2 = 0;
  iVar1 = FUN_0cb269bc();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0x8000;
    *(undefined4 *)(iVar1 + 0xf0) = 0x2000;
    FUN_0cb26f8e(iVar1,0,0,0x2000,uVar2,uVar3,uVar4);
  }
  return iVar1;
}


