// FUN_0c643968 @ 0xc643968  (thumb)

void FUN_0c643968(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  
  iVar1 = async_complete_screen_state_change(1,0x88);
  iVar3 = param_1 * 0x2f0;
  *(int *)(iVar3 + 0x20125c50) = iVar1;
  if (iVar1 != 0) {
    uVar2 = FUN_0c641480();
    FUN_0c223994(uVar2,*(undefined4 *)(iVar3 + 0x20125c50));
    return;
  }
  uVar2 = 0xc64399f;
  FUN_0c124180(0x2cc11a64,0x50,0);
  if (puRam20129130 != (undefined4 *)0x0) {
    iVar3 = FUN_0c223b84(puRam20129130,&UNK_0c7044e1,45000,0,0,(iVar3 + 0x20125a00) - extraout_r1,
                         param_1,&stack0xfffffff0,uVar2);
    if (iVar3 == 0) {
      *puRam20129130 = 0x20128ee0;
      return;
    }
    FUN_0c130d20(3,0x2cc11ac8,0x2cb9da58,0x2cd49d84,0x12);
    return;
  }
  FUN_0c130d20(6,0x2cc11ab0,0x2cb9da58,0x2cd49d84);
  return;
}


