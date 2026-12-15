// FUN_0c84ab4c @ 0xc84ab4c  (thumb)

void FUN_0c84ab4c(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((piRam201164d0 != (int *)0x0) && (*piRam201164d0 != 0)) &&
     (*(short *)(*piRam201164d0 + 0xc) == 0)) {
    uVar1 = func_0x0c5971f8();
    iVar2 = FUN_0c895cec();
    if ((iVar2 == 0) && (iVar2 = func_0x0c597318(uVar1), iVar2 + 0x46 < 0 != SCARRY4(iVar2,0x46))) {
      *(undefined1 *)(*piRam201164d0 + 0xd) = 1;
      return;
    }
  }
  return;
}


