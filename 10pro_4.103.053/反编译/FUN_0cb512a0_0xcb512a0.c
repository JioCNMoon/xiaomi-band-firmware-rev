// FUN_0cb512a0 @ 0xcb512a0  (thumb)

undefined4
FUN_0cb512a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    uRam2014c4c8 = *param_1;
    func_0x0cbbb388(0x2014c4d2,(int)param_1 + 10,6,uRam2014c4c8,param_4);
    uRam2014c4dc = param_1[5];
    uRam2014c4e0 = param_1[6];
    uRam2014c4e4 = param_1[7];
    uRam2014c4cc = param_1[1];
    uRam2014c4d8 = *(undefined1 *)(param_1 + 4);
    puVar1 = (undefined1 *)((int)param_1 + 0x1f);
    uRam2014c4d0 = (undefined2)param_1[2];
    puVar2 = (undefined1 *)0x2014c4e8;
    do {
      puVar1 = puVar1 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
    } while (puVar3 != (undefined1 *)0x2014c503);
    return 0;
  }
  return 0xfffffffe;
}


