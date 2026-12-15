// FUN_0c0ee1f8 @ 0xc0ee1f8  (thumb)

void FUN_0c0ee1f8(uint param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  
  if (*(int *)(iRam200b8060 + 0x74) == 0) {
    if ((param_1 < 0x5e) && (pcVar3 = *(code **)(param_1 * 8 + 0x200b8f18), pcVar3 != (code *)0x0))
    {
      bVar2 = 0;
      goto LAB_0c0ee23a;
    }
    FUN_0c0ee284(param_1,param_2,0);
  }
  else {
    bVar2 = *(byte *)(*(int *)(iRam200b8060 + 0x74) + 0x36);
    bVar1 = bVar2 & 1;
    bVar2 = bVar2 & 1;
    if ((param_1 < 0x5e) && (pcVar3 = *(code **)(param_1 * 8 + 0x200b8f18), pcVar3 != (code *)0x0))
    {
LAB_0c0ee23a:
      (*pcVar3)(param_1,param_2,*(undefined4 *)(param_1 * 8 + 0x200b8f1c));
      bVar1 = bVar2;
    }
    else {
      (*(code *)0x2a2d31)(param_1,param_2,0);
    }
    if (bVar1 != 0) goto LAB_0c0ee24c;
  }
  if ((*(int *)(iRam200b8060 + 0x74) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(iRam200b8060 + 0x74) + 0x36) << 0x1f))) {
    return;
  }
LAB_0c0ee24c:
  FUN_0ca58094();
  return;
}


