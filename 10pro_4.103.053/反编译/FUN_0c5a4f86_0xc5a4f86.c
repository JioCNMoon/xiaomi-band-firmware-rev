// FUN_0c5a4f86 @ 0xc5a4f86  (thumb)

void FUN_0c5a4f86(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x21] = param_4;
  param_1[0x22] = param_4;
  param_1[0x23] = param_4;
  param_1[0x24] = param_4;
  param_1[0x25] = param_4;
  param_1[0x26] = param_4;
  param_1[0x27] = param_4;
  piVar3 = param_1 + 2;
  do {
    while( true ) {
      piVar3 = piVar3 + 1;
      if (((int *)*piVar3 != (int *)0x0) &&
         (iVar2 = (**(code **)(*(int *)*piVar3 + 8))(), iVar2 != 0)) break;
      if (piVar3 == param_1 + 0x1e) {
        return;
      }
    }
    FUN_0c287554(*param_1,param_1 + 0x48,uRam2ce0a834);
    bVar1 = *(byte *)(param_1 + 0x48);
    *(undefined1 *)((int)param_1 + bVar1 + 0x84) = 1;
    FUN_0ca4ef40(6,0,0x2cc37660,0x2cc37010,0x2cc373a4,(uint)bVar1);
  } while (piVar3 != param_1 + 0x1e);
  return;
}


