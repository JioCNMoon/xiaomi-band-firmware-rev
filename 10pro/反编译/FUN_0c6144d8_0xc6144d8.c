// FUN_0c6144d8 @ 0xc6144d8  (thumb)

void FUN_0c6144d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = (uint)*(byte *)(param_2 + 6);
  if (uVar2 != 0) {
    iVar3 = 0;
    piVar4 = (int *)(param_2 + 0xc);
    do {
      while( true ) {
        iVar1 = FUN_0c6163cc(param_1,9,0x20,uVar2,param_4);
        *(int *)(iVar1 + 8) = iVar1 + 0x10;
        *(undefined1 *)(iVar1 + 0x18) = 0;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar1;
        if ((-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1a)) ||
           ((*(byte *)(iVar1 + 5) & 0x18) == 0)) break;
        FUN_0c616200(param_1,param_2,iVar1);
        uVar2 = (uint)*(byte *)(param_2 + 6);
        iVar3 = iVar3 + 1;
        if ((int)uVar2 <= iVar3) {
          return;
        }
      }
      uVar2 = (uint)*(byte *)(param_2 + 6);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar2);
  }
  return;
}


