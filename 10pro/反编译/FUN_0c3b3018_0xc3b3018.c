// FUN_0c3b3018 @ 0xc3b3018  (thumb)

undefined4 FUN_0c3b3018(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uStack_4c;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb798e8,0x2cb79840);
  FUN_0c3b39e4(param_1);
  iVar3 = 0;
  auStack_34 = (undefined1  [4])uRam2010a1a4;
  auStack_30 = (undefined1  [4])uRam2010a1a8;
  uStack_2c = uRam2010a1ac;
  uStack_4c = (undefined2)uRam2010a1a4;
  uVar4 = uRam2010a1a4 & 0xffff;
  uStack_28 = uRam2010a1b0;
  uStack_24 = uRam2010a1b4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0xc) = uStack_4c;
  FUN_0c130d20(6,0x2cb7984c,0x2cb79840,uVar4);
  iVar1 = param_1;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      uVar2 = *(undefined4 *)(auStack_30 + iVar3 * 8 + 2);
      *(undefined4 *)(iVar1 + 0xe) = *(undefined4 *)(auStack_34 + iVar3 * 8 + 2);
      *(undefined4 *)(iVar1 + 0x12) = uVar2;
      FUN_0c130d20(6,0x2cb7986c,0x2cb79840,*(undefined1 *)(iVar1 + 0xe),*(undefined1 *)(iVar1 + 0xf)
                  );
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 8;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar1 = FUN_0c3b2f78(param_1);
  *(bool *)(param_1 + 0x28) = iVar1 == 0;
  return 0;
}


