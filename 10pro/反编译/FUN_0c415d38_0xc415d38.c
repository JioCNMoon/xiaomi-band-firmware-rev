// FUN_0c415d38 @ 0xc415d38  (thumb)

undefined4 FUN_0c415d38(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  uVar2 = uRam2cb8ecd6;
  uVar1 = uRam2cb8ecd4;
  *param_1 = uRam2cb8ecd0;
  *(undefined2 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 6) = uVar2;
  *param_2 = 6;
  FUN_0c130d20(4,0x2cb8ecd8,0x2cb8ec20,0x2cd1c3b8,param_1);
  return 0;
}


