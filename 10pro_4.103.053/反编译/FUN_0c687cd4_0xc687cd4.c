// FUN_0c687cd4 @ 0xc687cd4  (thumb)

void FUN_0c687cd4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar4 = 0;
  FUN_0ca4ef40(6,0,0x2cc60fa0,0x2cc606bc,0x2cdcdfe8,*param_2,(int)*(char *)(param_2 + 1),
               *(undefined1 *)(param_2 + 4),*(undefined1 *)((int)param_2 + 0x12),
               *(undefined1 *)((int)param_2 + 0x11));
  *(undefined4 *)(iRam201081c4 + 0x1c) = 0;
  do {
    iVar3 = 0;
    iVar1 = 0;
    do {
      uVar5 = 0;
      do {
        while ((param_2[iVar4 * 4 + iVar1 + 10] & 1 << (uVar5 & 0xff)) != 0) {
          FUN_0c87c4c4(param_1,uVar2,iVar4 >> 1,uVar5 + iVar3);
          uVar5 = uVar5 + 1;
          *(int *)(iRam201081c4 + 0x1c) = *(int *)(iRam201081c4 + 0x1c) + 1;
          if (uVar5 == 0x20) goto LAB_0c687d70;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != 0x20);
LAB_0c687d70:
      iVar3 = iVar3 + 0x20;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 4);
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x30) {
      FUN_0ca4ef40(6,0,0x2cc60fd8,0x2cc606bc,0x2cdcdfe8,*(undefined4 *)(iRam201081c4 + 0x1c));
      return;
    }
  } while( true );
}


