// FUN_0c18c494 @ 0xc18c494  (FUN_0c3a2658)

void FUN_0c18c494(byte *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  uVar1 = *(undefined1 *)((*param_1 >> 1) + 0x2ccdd370);
  uVar2 = *(undefined1 *)((param_1[1] >> 1) + 0x2ccdd370);
  uVar3 = *(undefined1 *)((param_1[2] >> 1) + 0x2ccdd370);
  uVar4 = *(undefined1 *)((param_1[3] >> 1) + 0x2ccdd370);
  *(uint *)(param_1 + 4) =
       CONCAT13(*(undefined1 *)((param_1[7] >> 1) + 0x2ccdd370),
                CONCAT12(*(undefined1 *)((param_1[6] >> 1) + 0x2ccdd370),
                         CONCAT11(*(undefined1 *)((param_1[5] >> 1) + 0x2ccdd370),
                                  *(undefined1 *)((param_1[4] >> 1) + 0x2ccdd370))));
  *(uint *)param_1 = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
  return;
}


