// FUN_0c0d0798 @ 0xc0d0798  (thumb)

undefined4 FUN_0c0d0798(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  
  iVar2 = iRam200ec280;
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0x584,0,param_4);
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = *(int *)(iRam200ec280 + 0x284);
    if ((int)(uint)*(byte *)(iRam200ec280 + 0x70) < iVar4) {
      iVar4 = *(byte *)(iRam200ec280 + 0x70) + 1;
    }
    piVar1 = (int *)(iRam200ec280 + 0x294);
    *(int *)(iRam200ec280 + 0x284) = iVar4;
    **(undefined8 **)(*piVar1 + iVar4 * 4) = in_d0;
    *(undefined8 *)(*(int *)(*(int *)(iVar2 + 0x294) + *(int *)(iVar2 + 0x284) * 4) + 8) = in_d1;
    *(undefined8 *)(*(int *)(*(int *)(iVar2 + 0x294) + *(int *)(iVar2 + 0x284) * 4) + 0x10) = in_d2;
    *(undefined8 *)(*(int *)(*(int *)(iVar2 + 0x294) + *(int *)(iVar2 + 0x284) * 4) + 0x18) = in_d3;
    iVar4 = *(int *)(iVar2 + 0x284);
    *(undefined1 *)(iVar2 + iVar4 + 0x29c) = param_1;
    *(undefined1 *)(iVar2 + 0x280) = param_1;
    *(undefined8 *)(iVar2 + 0x260) = in_d0;
    *(undefined8 *)(iVar2 + 0x268) = in_d1;
    *(undefined8 *)(iVar2 + 0x270) = in_d2;
    *(undefined8 *)(iVar2 + 0x278) = in_d3;
    uVar3 = 0;
    *(int *)(iVar2 + 0x284) = iVar4 + 1;
  }
  return uVar3;
}


