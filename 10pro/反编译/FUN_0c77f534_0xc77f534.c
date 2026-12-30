// FUN_0c77f534 @ 0xc77f534  (thumb)

void FUN_0c77f534(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  
  iVar1 = FUN_0c780230(*param_3);
  if ((iVar1 != 0) && (iVar2 = FUN_0c780288(iVar1,*(undefined1 *)(param_3 + 1)), iVar2 != 0)) {
    uVar3 = (uint)*(byte *)(iVar2 + 0xf);
    uVar4 = *(ushort *)(iVar2 + 10) | 0x100;
    *(ushort *)(iVar2 + 10) = uVar4;
    if (uVar3 < 5) {
      if (2 < uVar3) {
        FUN_0c780334(iVar1,0x1f,*(undefined1 *)(iVar2 + 0xe),uVar4,param_4);
      }
    }
    else if (uVar3 - 5 < 2) {
      FUN_0c780334(iVar1,0x53,*(undefined1 *)(iVar2 + 0xe),uVar4,param_4);
      *(undefined1 *)(iVar2 + 0xf) = 7;
      goto LAB_0c77f574;
    }
    FUN_0c77eec8(iVar1,iVar2,6);
  }
LAB_0c77f574:
  status_init(param_3);
  return;
}


