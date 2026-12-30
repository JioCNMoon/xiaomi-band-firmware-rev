// FUN_0c4b939e @ 0xc4b939e  (thumb)

void FUN_0c4b939e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = 0;
  do {
    if (param_2 <= (int)uVar2) {
      return;
    }
    uVar5 = uVar2;
    for (iVar4 = 0; iVar4 < param_3; iVar4 = iVar4 + 1) {
      iVar1 = (int)uVar5 >> 3;
      uVar3 = uVar5 & 7;
      uVar5 = uVar5 + param_2;
      if (((int)(uint)*(byte *)(param_1 + iVar1) >> uVar3) << 0x1f < 0) {
        *(undefined1 *)(param_4 + uVar2) = 1;
        break;
      }
    }
    uVar2 = uVar2 + 1;
  } while( true );
}


