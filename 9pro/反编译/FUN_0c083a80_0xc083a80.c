// FUN_0c083a80 @ 0xc083a80  (thumb)

undefined4 * FUN_0c083a80(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar2 = iRam20098144;
  iVar1 = iRam20098140;
  iVar4 = 0;
  while( true ) {
    if (iVar4 == iVar2) {
      return (undefined4 *)0x0;
    }
    puVar5 = *(undefined4 **)(iVar1 + iVar4 * 4);
    uVar6 = *puVar5;
    iVar3 = FUN_0c08a4d0(uVar6);
    if ((iVar3 == param_2) && (iVar3 = FUN_0c08a760(uVar6,param_1,param_2), iVar3 == 0)) break;
    iVar4 = iVar4 + 1;
  }
  return puVar5;
}


