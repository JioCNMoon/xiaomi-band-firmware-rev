// FUN_0c64d0c8 @ 0xc64d0c8  (thumb)

undefined4 FUN_0c64d0c8(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0c2239dc(*(undefined4 *)(param_1 + 0x20));
  pcVar2 = *(code **)(*(int *)(param_1 + 0x30) + 0x60);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  FUN_0c130d20(6,0x2cc14d70,0x2cb9da58,0x2cd4acd8);
  iVar1 = FUN_0c21bd2c(0x201267a0);
  if (iVar1 != 0) {
    FUN_0c2239dc(0x201267a0);
  }
  FUN_0c223b84(0x201267a0,&UNK_0c70cefd,10800000,0,10800000,0);
  return 0;
}


