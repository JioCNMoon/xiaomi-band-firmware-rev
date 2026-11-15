/* DRAW_POST @ 0xc2f0b8c */

char DRAW_POST(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined2 in_lr;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    uVar3 = *(undefined4 *)(uint)*(byte *)(param_1 + 7);
    uVar4 = param_1[2];
    uVar1 = *(undefined2 *)((undefined4 *)(uint)*(byte *)(param_1 + 7) + 1);
    *(undefined4 *)(unaff_r7 + 0x48) = param_3;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    *(undefined2 *)(unaff_r7 + 0x52) = in_lr;
    *(undefined2 *)(unaff_r7 + 0x50) = uVar1;
    func_0x0c4c8e04(unaff_r7 + 0x54,param_4);
    cVar2 = func_0x0c2ec4d0(*param_1,unaff_r7 + 4,0x8f);
    if (cVar2 == '\0') {
      cVar2 = *(char *)(unaff_r7 + 0x10);
    }
    return cVar2;
  }
  return '\a';
}

