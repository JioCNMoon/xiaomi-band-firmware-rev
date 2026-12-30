// FUN_0c0f7310 @ 0xc0f7310  (thumb)

void FUN_0c0f7310(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  do {
    if (param_2 == 0) {
      return;
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar4 = (0x18 << *(sbyte *)(param_2 + 7)) + uVar3;
    for (; uVar3 < uVar4; uVar3 = uVar3 + 0x18) {
      uVar2 = *(byte *)(uVar3 + 9) & 0x40;
      if ((*(byte *)(uVar3 + 9) & 0x40) != 0) {
        uVar2 = *(uint *)(uVar3 + 0x10);
      }
      iVar1 = FUN_0c0f729e(param_1,uVar2);
      if (iVar1 == 0) {
        if ((*(byte *)(uVar3 + 8) & 0xf) == 0) goto LAB_0c0f7350;
      }
      else {
        *(undefined1 *)(uVar3 + 8) = 0x10;
LAB_0c0f7350:
        FUN_0c0f71d4(uVar3);
      }
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while( true );
}


