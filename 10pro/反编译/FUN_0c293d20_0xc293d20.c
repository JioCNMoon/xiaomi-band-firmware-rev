// FUN_0c293d20 @ 0xc293d20  (thumb)

undefined4 FUN_0c293d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  uVar3 = *(undefined4 *)(unaff_r7 + 8);
  *(undefined2 *)(unaff_r5 + 0x27e) = param_4;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x14);
  *(short *)(unaff_r5 + 0x27c) = (short)uVar3;
  *(undefined4 *)(unaff_r5 + 0x280) = uVar1;
  *(undefined4 *)(unaff_r5 + 0x284) = param_2;
  *(undefined1 *)(unaff_r5 + 0x278) = 1;
  return uVar2;
}


