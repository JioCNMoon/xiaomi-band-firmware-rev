// FUN_0c38fa20 @ 0xc38fa20  (thumb)

undefined4 FUN_0c38fa20(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x20);
  if (0 < *(int *)(iVar3 + 0x134)) {
    iVar2 = 0;
    do {
      if ((*(uint *)(*(int *)(iVar3 + 0x130) + iVar2 * 8) <= param_2) &&
         (param_2 <= *(uint *)(*(int *)(iVar3 + 0x130) + 4 + iVar2 * 8))) {
        uVar1 = (uint)*(ushort *)(iVar3 + 0x12a) + (uint)*(ushort *)(iVar3 + 0x128) + 0x10;
        if (uVar1 < 0x101) {
          func_0x0c596958(0x201032b8,iVar3 + 0x28);
          iVar4 = *(ushort *)(iVar3 + 0x128) + 0x201032b8;
          FUN_0ca480a8(param_2,iVar4,10);
          iVar2 = func_0x0c5975d8(iVar4);
          func_0x0c596958(iVar2 + iVar4,iVar3 + 0x20,*(ushort *)(iVar3 + 0x12a) + 1);
        }
        else {
          func_0x0c596c78(3,0x2cc0960c,0x8d,0x2cda40cc,0x2cc0964c,0x100,uVar1);
        }
        return 0x201032b8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != *(int *)(iVar3 + 0x134));
  }
  return 0;
}


