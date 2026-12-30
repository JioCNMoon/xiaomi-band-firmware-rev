// FUN_0c614c84 @ 0xc614c84  (thumb)

void FUN_0c614c84(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    return;
  }
  do {
    uVar2 = *(uint *)(param_2 + 0x10);
    uVar3 = (0x18 << *(sbyte *)(param_2 + 7)) + uVar2;
    for (; uVar2 < uVar3; uVar2 = uVar2 + 0x18) {
      if ((int)((uint)*(byte *)(uVar2 + 9) << 0x19) < 0) {
        iVar1 = *(int *)(uVar2 + 0x10);
        if (iVar1 == 0) {
LAB_0c614ce8:
          if ((*(byte *)(uVar2 + 8) & 0xf) != 0) goto LAB_0c614cc6;
        }
        else if ((*(byte *)(iVar1 + 4) & 0xf) == 4) {
          if ((*(byte *)(iVar1 + 5) & 0x18) == 0) goto LAB_0c614ce8;
          FUN_0c6148d4();
          if (((*(byte *)(uVar2 + 8) & 0xf) != 0) ||
             (-1 < (int)((uint)*(byte *)(uVar2 + 9) << 0x19))) goto LAB_0c614cc6;
          iVar1 = *(int *)(uVar2 + 0x10);
        }
        else {
          if ((*(byte *)(iVar1 + 5) & 0x18) == 0) goto LAB_0c614ce8;
          *(undefined1 *)(uVar2 + 8) = 0x10;
        }
        bVar4 = (*(byte *)(iVar1 + 5) & 0x18) != 0;
        if (bVar4) {
          *(undefined1 *)(uVar2 + 9) = 5;
        }
        if (bVar4) {
          *(undefined4 *)(uVar2 + 0x10) = 0;
        }
      }
LAB_0c614cc6:
    }
    param_2 = *(int *)(param_2 + 0x1c);
    if (param_2 == 0) {
      return;
    }
  } while( true );
}


