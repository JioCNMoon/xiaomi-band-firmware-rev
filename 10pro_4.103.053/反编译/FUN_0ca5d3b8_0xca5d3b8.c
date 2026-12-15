// FUN_0ca5d3b8 @ 0xca5d3b8  (thumb)

undefined4
FUN_0ca5d3b8(undefined1 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = SCARRY4(*(int *)(param_1 + 4),0x10);
  FUN_0ca42594(*(int *)(param_1 + 4) + 0x10);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)param_2 = *param_1;
  *(undefined1 *)((int)param_2 + 1) = param_1[1];
  pcVar2 = *(code **)(param_1 + 8);
  param_2[2] = pcVar2;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  if ((pcVar2 != (code *)0x0) && (pcVar2 = *(code **)(pcVar2 + 8), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_2);
    FUN_0ca42720(*(int *)(param_1 + 4) + 0x10);
    return 0;
  }
  cVar3 = '\0';
  uVar1 = FUN_0ca3dfe4(0x2ccfe4a8,0x54,0,pcVar2,param_4);
  if (cVar3 == cVar4) {
    *(byte *)(param_2[1] + 0x30) = *(byte *)(param_2[1] + 0x30) | 0x10;
  }
  return uVar1;
}


