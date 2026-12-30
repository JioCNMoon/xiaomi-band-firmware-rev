// FUN_0c3489ac @ 0xc3489ac  (thumb)

undefined4 FUN_0c3489ac(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = 0;
    do {
      if (*(int *)(param_3 + iVar3 * 4) != 0) {
        uVar1 = FUN_0c065b16();
        lvx_frame_anim_pause(uVar1,1);
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    uVar2 = 0;
  }
  return uVar2;
}


