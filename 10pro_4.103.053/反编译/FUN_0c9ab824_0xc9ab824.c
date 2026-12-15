// FUN_0c9ab824 @ 0xc9ab824  (thumb)

int FUN_0c9ab824(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  
  iVar1 = FUN_0c9b085c();
  if (iVar1 == 0) {
    return 3;
  }
  iVar2 = FUN_0c99cb7c(*(byte *)(iVar1 + 1) + 0xc);
  if (iVar2 != 0) {
    iRam2011f3dc = iVar1;
    *(undefined1 *)(iVar2 + 0xc) = param_1;
    *(undefined2 *)(iVar2 + 4) = 4;
    uVar6 = (uint)*(byte *)(iVar1 + 1);
    if (1 < uVar6) {
      puVar3 = (undefined1 *)(iVar2 + 0xc);
      puVar4 = (undefined1 *)(param_2 + -1);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = puVar4[1];
        uVar6 = (uint)*(byte *)(iVar1 + 1);
        puVar5 = puVar4 + (2 - param_2);
        puVar4 = puVar4 + 1;
      } while ((int)puVar5 < (int)(uVar6 - 1));
    }
    *(short *)(iVar2 + 2) = (short)uVar6;
    uRam2011f578 = 0;
    func_0x0cbbb388(uRam2011f3e0,iVar2,
                    (uint)*(ushort *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 2) + 8,
                    (uint)*(ushort *)(iVar2 + 2),param_4);
    iVar1 = FUN_0c9a961c(0,iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    uRam2011f407 = param_1;
    FUN_0c9ab118(0x2011f3e8,0x69,0xf);
    return 0;
  }
  return 0xe9;
}


