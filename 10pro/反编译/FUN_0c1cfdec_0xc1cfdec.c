// FUN_0c1cfdec @ 0xc1cfdec  (thumb)

undefined4 FUN_0c1cfdec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xd8) = 10000;
  pcVar2 = *(code **)(iVar1 + 0x90);
  if ((pcVar2 != (code *)0x0) &&
     (iVar1 = (*pcVar2)(iVar1,*(undefined4 *)(iVar1 + 0x94),param_3,pcVar2,param_4), iVar1 != 0)) {
    FUN_0c1cfd50(param_1,0x2cb3b19c);
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x80);
    if ((*(int *)(*(int *)(param_1 + 0x10) + 0x84) == -1) && (*(short *)(iVar1 + 6) == 3)) {
      *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 0x20;
    }
    return 0xffffffff;
  }
  return 0;
}


