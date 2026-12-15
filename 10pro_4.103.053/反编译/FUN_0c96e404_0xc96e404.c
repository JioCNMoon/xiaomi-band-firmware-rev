// FUN_0c96e404 @ 0xc96e404  (thumb)

undefined4 FUN_0c96e404(undefined1 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint auStack_2c [2];
  
  iVar1 = FUN_0c96b460();
  uVar2 = 0;
  auStack_2c[0] = 0;
  uVar4 = (uint)*(byte *)(**(int **)(iVar1 + 0x70) + 8);
  if (uVar4 != 0) {
    do {
      iVar1 = FUN_0c96b460();
      uVar3 = uVar2 & 0xff;
      if (5 < *(ushort *)(*(int *)**(undefined4 **)(iVar1 + 0x70) + uVar2 * 8 + 4)) {
        iVar1 = FUN_0c96b460();
        uVar5 = *(undefined4 *)(*(int *)**(undefined4 **)(iVar1 + 0x70) + uVar2 * 8);
        iVar1 = FUN_0c96b460();
        FUN_0c96f7b8(auStack_2c,uVar5,
                     *(undefined2 *)(*(int *)**(undefined4 **)(iVar1 + 0x70) + uVar2 * 8 + 4));
        if ((param_2 | param_3) == (param_2 & auStack_2c[0] | param_3)) {
          *param_1 = (char)uVar2;
          goto LAB_0c96e48c;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar4);
    uVar3 = uVar3 + 1 & 0xff;
LAB_0c96e48c:
    if (uVar3 < uVar4) {
      return 0;
    }
  }
  return 0xfffffffb;
}


