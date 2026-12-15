// FUN_0c34a328 @ 0xc34a328  (thumb)

undefined1 FUN_0c34a328(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  undefined1 uStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  
  if (param_1 == 0) {
    return 0xff;
  }
  uStack_2a8 = *param_2;
  uStack_2a4 = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x57);
  if (cVar1 == '\0') {
    return uStack_2d8;
  }
  return 0xff;
}


