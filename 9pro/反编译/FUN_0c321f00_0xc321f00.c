//  @ 0xc321f00  (thumb)

void FUN_0c321f00(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  do {
    puVar2 = *(undefined2 **)(param_1 + 0x1c);
    if (puVar2 == (undefined2 *)0x0) {
      return;
    }
    iVar5 = *(int *)(puVar2 + 4) + (uint)(ushort)puVar2[2];
    for (uVar3 = (uint)(ushort)puVar2[1] - (uint)(ushort)puVar2[2]; uVar3 = uVar3 & 0xffff,
        uVar3 != 0; uVar3 = uVar3 - uVar4) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x14);
      if (uVar3 <= *(ushort *)(param_1 + 0x14)) {
        uVar4 = uVar3;
      }
      if ((*(byte *)(param_1 + 0x13) & 0x12) != 0x10) {
        return;
      }
      if (*(char *)(param_1 + 0x12) == '\0') {
        return;
      }
      if (uVar4 == 0) {
        return;
      }
      if (*(char *)(param_1 + 0x17) == '\0') {
        iVar1 = func_0x0c33640c(uVar4,0,*(undefined4 *)(param_1 + 0x18));
      }
      else {
        iVar1 = func_0x0c33640c(uVar4,*(char *)(param_1 + 0x17),*(undefined4 *)(param_1 + 0x18));
        *(char *)(param_1 + 0x16) = *(char *)(param_1 + 0x16) + *(char *)(param_1 + 0x17);
        *(undefined1 *)(param_1 + 0x17) = 0;
      }
      *(char *)(param_1 + 0x12) = *(char *)(param_1 + 0x12) + -1;
      puVar2[2] = puVar2[2] + (short)uVar4;
      func_0x0c4349f0((uint)*(ushort *)(iVar1 + 2) + iVar1 + 4,iVar5,uVar4);
      func_0x0c336c74(iVar1);
      iVar5 = iVar5 + uVar4;
    }
    func_0x0c30e8ce(param_1 + 0x1c);
    if (pcRam200d5230 != (code *)0x0) {
      (*pcRam200d5230)(*puVar2,*(undefined4 *)(puVar2 + 4),puVar2[1],puVar2[2]);
    }
    func_0x0c070790(puVar2 + -4);
  } while( true );
}


