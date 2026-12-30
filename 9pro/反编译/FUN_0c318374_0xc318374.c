// FUN_0c318374 @ 0xc318374  (thumb)

void FUN_0c318374(int param_1,uint param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = uRam2c6f7d44;
  uStack_28 = uRam2c6f7d40;
  uStack_2c = uRam2c6f7d3c;
  uVar5 = uRam2c6f7d38;
  while (param_2 != 0) {
    puVar3 = (undefined1 *)FUN_0c30e73e(0x11);
    param_2 = param_2 - 1 & 0xffff;
    iVar2 = param_2 * 0x11;
    iVar4 = param_1 + iVar2;
    if (*(char *)(iVar4 + 0x10) != '\x04') {
      func_0x0c4349f0(iVar4 + 4,&uStack_2c,0xc,*(char *)(iVar4 + 0x10),uVar5);
    }
    *puVar3 = (char)((uint)*(undefined4 *)(param_1 + iVar2) >> 0x18);
    puVar3[1] = (char)((uint)*(undefined4 *)(param_1 + iVar2) >> 0x10);
    puVar3[2] = (char)((uint)*(undefined4 *)(param_1 + iVar2) >> 8);
    puVar3[3] = (char)*(undefined4 *)(param_1 + iVar2);
    puVar3[4] = (char)((ushort)*(undefined2 *)(iVar4 + 4) >> 8);
    puVar3[5] = (char)*(undefined2 *)(iVar4 + 4);
    puVar3[6] = (char)((ushort)*(undefined2 *)(iVar4 + 6) >> 8);
    uVar1 = *(undefined2 *)(iVar4 + 6);
    puVar3[7] = (char)uVar1;
    func_0x0c4349f0(puVar3 + 8,iVar4 + 8,8,uVar1,uVar5);
    FUN_0c30e82e(param_3,puVar3);
  }
  return;
}


