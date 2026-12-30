// FUN_0c500f00 @ 0xc500f00  (thumb)

void FUN_0c500f00(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  undefined8 uVar3;
  
  iVar1 = FUN_0c4ff868();
  *(undefined1 *)(iVar1 + 0x21) = 1;
  uVar3 = FUN_0c9e4aec();
  *(undefined8 *)(iVar1 + 0x18) = uVar3;
  if (**(int **)(unaff_r4 + 4) != iRam20117264) {
    uRam20117268 = 0;
    uRam2011726c = 0;
    iRam20117270 = 0;
    uRam20117274 = 0;
    iRam20117264 = **(int **)(unaff_r4 + 4);
  }
  if (unaff_r8 == 0) {
    uRam20117268 = FUN_0c4f7d2c();
  }
  else if (unaff_r8 == 1) {
    iVar1 = FUN_0c4f7d2c();
    if (iVar1 == 0) {
      uRam2011726c = FUN_0c4f7d2c();
      iRam20117270 = 0;
      uRam20117274 = 0;
    }
    else {
      uRam2011726c = FUN_0c4f7d2c();
      piVar2 = (int *)FUN_0c4f8ebe(*(undefined4 *)(unaff_r7 + 0xc),0x1e);
      if (piVar2 != (int *)0x0) {
        if (*piVar2 == 0x1f) {
          iRam20117270 = unaff_r8;
          uRam20117274 = FUN_0c4f7af4(piVar2,*piVar2,4);
        }
        else if (*piVar2 == 0x20) {
          iRam20117270 = 2;
          uRam20117274 = FUN_0c4f7af4(piVar2,*piVar2,4);
        }
      }
    }
  }
  return;
}


