// FUN_0cb51244 @ 0xcb51244  (thumb)

undefined4
FUN_0cb51244(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  uVar1 = uRam2014c4c8;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uRam2014c4c8;
    func_0x0cbbb388((int)param_1 + 10,0x2014c4d2,6,uVar1,param_4);
    uVar2 = uRam2014c4e4;
    uVar1 = uRam2014c4e0;
    param_1[5] = uRam2014c4dc;
    param_1[6] = uVar1;
    param_1[7] = uVar2;
    uVar1 = uRam2014c4d0;
    param_1[1] = uRam2014c4cc;
    *(short *)(param_1 + 2) = (short)uVar1;
    puVar4 = (undefined1 *)0x2014c4e7;
    *(undefined1 *)(param_1 + 4) = uRam2014c4d8;
    puVar3 = (undefined1 *)((int)param_1 + 0x1f);
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
    } while (puVar4 != (undefined1 *)0x2014c502);
    return 0;
  }
  return 0xfffffffe;
}


