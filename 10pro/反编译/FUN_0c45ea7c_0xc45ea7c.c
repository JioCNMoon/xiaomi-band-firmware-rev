// FUN_0c45ea7c @ 0xc45ea7c  (thumb)

void FUN_0c45ea7c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((iRam20110b50 != 0) && (*(int *)(iRam20110b50 + 0x18) != 0)) &&
     (iVar1 = func_0x0c4c81c0(*(int *)(iRam20110b50 + 0x18),1), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cb9b90c,0x2cb9adb8,0x2cd20e14);
    iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam20110b50 + 0x18),0);
    if (iVar1 != 0) {
      uVar2 = FUN_0c125c38(0x2cb9b930);
      func_0x0c4c9490(iVar1,uVar2);
    }
    iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam20110b50 + 0x18),2);
    if (iVar1 != 0) {
      uVar2 = FUN_0c125c38(0x2cb9b948);
      func_0x0c4c9490(iVar1,uVar2);
      return;
    }
  }
  return;
}


