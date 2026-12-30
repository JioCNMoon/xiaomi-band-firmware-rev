// SCROLL_CHAIN_HOR @ 0xc3f2cb4  (thumb)

undefined1 *
SCROLL_CHAIN_HOR(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  FUN_0c5ed170(3,0x2cb844a4,0x2cd186b8,1,param_4);
  puVar1 = (undefined1 *)async_complete_screen_state_change(1,0x18);
  if (puVar1 != (undefined1 *)0x0) {
    uVar2 = param_1[1];
    *(undefined4 *)(puVar1 + 8) = param_2;
    *(undefined4 *)(puVar1 + 0x10) = uVar2;
    uVar2 = *param_1;
    *(undefined4 *)(puVar1 + 0x14) = param_1[2];
    *(undefined4 *)(puVar1 + 0xc) = uVar2;
    *puVar1 = 1;
    puVar1[2] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    FUN_0c5ec91c(puVar1 + 4,&UNK_0c4b2ed5);
  }
  return puVar1;
}


