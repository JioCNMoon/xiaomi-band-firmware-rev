// start_play_sound_demo @ 0xc720202  (FUN_0c3a2658)

void start_play_sound_demo(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uStack_15 = param_4;
  uVar3 = func_0x0c714708(0x2cc2222c);
  if (3 < uVar3) {
    func_0x0c6427d0(0x2cc27158,0x2cd9e9e0);
  }
  func_0x0c641dcc(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar1 = *(undefined1 *)(param_1 + 0x30);
  func_0x0c4c8980(param_1 + 0x41,0,6);
  func_0x0c4c8980(param_1 + 0x31,0,0x10);
  uVar2 = *(undefined2 *)(param_1 + 0x48);
  uVar3 = func_0x0c714708(0x2cc2222c);
  if (uVar3 < 5) {
    iVar4 = func_0x0c717e94(uVar2);
  }
  else {
    func_0x0c6427d0(0x2cc27174,0x2cd9ea5c,0xe,1);
    iVar4 = func_0x0c717e94(uVar2);
  }
  if (iVar4 == 0) {
    iVar4 = func_0x0c714708(0x2cc2222c);
    if (iVar4 != 0) {
      func_0x0c6427d0(0x2cc271ac,0x2cd9ea5c,uVar2);
    }
  }
  else {
    FUN_0c718150(iVar4,0xe,&uStack_15,1);
  }
  uStack_14 = 1;
  if (pcRam20139660 != (code *)0x0) {
    uStack_13 = uVar1;
    (*pcRam20139660)(*(undefined2 *)(param_1 + 0x48),&uStack_14);
  }
  return;
}


