// FUN_0c9d9ba8 @ 0xc9d9ba8  (thumb)

void FUN_0c9d9ba8(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  FUN_0c130d20(6,0x2ccb5938,0x2cb96930,0x2cdbf434,param_1);
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb595c,0x2cb96930,0x2cdbf434,uVar3);
    return;
  }
  iVar2 = FUN_0c9849c0();
  if (iVar2 == 0) {
    param_2[8] = &UNK_0ca4621d;
    pcVar1 = pcRam200eb6e4;
    *(undefined1 *)(param_2 + 2) = 7;
    param_2[5] = &UNK_0ca461f1;
    (*pcVar1)(param_2);
    FUN_0c9d839c(6);
    return;
  }
  FUN_0c984a54(0x2cb96930);
  func_0x0ca00c40(0x20140138,0,0x30);
  uRam2014013c = *param_2;
  uRam20140140 = param_2[1];
  uRam20140144 = param_2[2];
  uRam20140148 = param_2[3];
  uRam2014014c = param_2[4];
  uRam20140150 = param_2[5];
  uRam20140154 = param_2[6];
  uRam20140158 = param_2[7];
  uRam2014015c = param_2[8];
  uRam20140160 = param_2[9];
  uRam20140164 = param_2[10];
  uRam20140138 = param_1;
  uRam20140134 = FUN_0c981450(0x22,&UNK_0ca9846d,0);
  return;
}


