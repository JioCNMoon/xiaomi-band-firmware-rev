// FUN_0c0e78de @ 0xc0e78de  (thumb)

undefined4 FUN_0c0e78de(int param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (int)(char)(param_3 + -1);
  while( true ) {
    if (iVar1 << 0x18 < 0) {
      return 0;
    }
    uVar3 = *(uint *)(param_1 + iVar1 * 4);
    uVar2 = *(uint *)(param_2 + iVar1 * 4);
    if (uVar2 < uVar3) break;
    iVar1 = iVar1 + -1;
    if (uVar3 < uVar2) {
      return 0xffffffff;
    }
  }
  return 1;
}


