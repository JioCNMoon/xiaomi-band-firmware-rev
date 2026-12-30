// FUN_0c64f2a0 @ 0xc64f2a0  (thumb)

short FUN_0c64f2a0(undefined4 param_1,undefined4 *param_2,int param_3,char *param_4,short param_5)

{
  int iVar1;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 auStack_58 [64];
  
  iVar1 = param_3;
  FUN_0c130d20(6,0x2cc155f4,0x2cb9da58,0x2cd4b19c,param_3);
  uRam20126b30 = *param_2;
  uRam20126b34 = *(undefined2 *)(param_2 + 1);
  if (((param_3 == 0x22) && (param_5 == 2)) && (*param_4 != '\0')) {
    FUN_0c130d20(6,0x2cc15610,0x2cb9da58,0x2cd4b19c,iVar1);
    FUN_0c130d20(6,0x2cc1562c,0x2cb9da58,0x2cd4b188,1);
    auStack_64[0] = 3;
    uStack_60 = 0;
    uStack_5c = 0x101;
    iVar1 = FUN_0c9fdf38(0x19,0x1b,auStack_64,0xc,auStack_58,0x40);
    if (iVar1 != 0) {
      FUN_0c648a1c(0xb,auStack_58,iVar1);
    }
  }
  return param_5;
}


