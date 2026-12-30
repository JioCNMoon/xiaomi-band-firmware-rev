// FUN_0c334108 @ 0xc334108  (thumb)

void FUN_0c334108(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  pbVar1 = (byte *)FUN_0c333ef8(*param_3);
  if (pbVar1 != (byte *)0x0) {
    piVar4 = *(int **)*piRam200d5144;
    while (piVar3 = piVar4, piVar3 != (int *)0x0) {
      piVar4 = (int *)piVar3[-2];
      iVar5 = *piVar3;
      while (iVar2 = iVar5, iVar2 != 0) {
        iVar5 = *(int *)(iVar2 + -8);
        if ((-1 < (int)((uint)*(ushort *)(iVar2 + 10) << 0x1f)) &&
           (*pbVar1 == *(byte *)(iVar2 + 0xe) >> 1)) {
          FUN_0c3340ba(piVar3,iVar2,10);
        }
      }
    }
    FUN_0c46a6f2(*piRam200d5144 + 8,pbVar1);
    FUN_0c070790(pbVar1 + -8);
  }
  FUN_0c070790(param_3);
  return;
}


