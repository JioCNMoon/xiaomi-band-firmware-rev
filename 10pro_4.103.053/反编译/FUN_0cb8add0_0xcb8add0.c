// FUN_0cb8add0 @ 0xcb8add0  (thumb)

int FUN_0cb8add0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0cb895d0();
  if (((iVar1 != 0) && (param_4 != (undefined4 *)0x0)) &&
     (iVar2 = FUN_0ca4ed90(iVar1 + 0xe7,param_4,0x10), iVar2 != 0)) {
    FUN_0cbb5f88(uRam2014f4fc);
    *(undefined1 *)(iVar1 + 0xf7) = param_3;
    uVar4 = param_4[2];
    uVar3 = param_4[1];
    uVar5 = param_4[3];
    *(undefined4 *)(iVar1 + 0xe7) = *param_4;
    *(undefined4 *)(iVar1 + 0xeb) = uVar3;
    *(undefined4 *)(iVar1 + 0xef) = uVar4;
    iVar2 = iRam2014f7bc;
    *(undefined4 *)(iVar1 + 0xf3) = uVar5;
    *(uint *)(iVar1 + 0x108) = *(uint *)(iVar1 + 0x108) | 1;
    if (iVar2 != iVar1) {
      FUN_0cb5fd00(0x2014f7bc,iVar1);
      FUN_0cb5fc38(0x2014f7bc,iVar1);
    }
    FUN_0cbb5fa0(uRam2014f4fc);
    if (pcRam2014f834 != (code *)0x0) {
      (*pcRam2014f834)(iVar1);
    }
  }
  return iVar1;
}


