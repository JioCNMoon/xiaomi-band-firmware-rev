// FUN_0c73f51c @ 0xc73f51c  (FUN_0c3a2658)

undefined4 * FUN_0c73f51c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c7358a4();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)func_0x0c780c54(0x2c);
    func_0x0c4c8980(puVar2,0,0x2c);
    *(undefined1 *)(puVar2 + 10) = *(undefined1 *)(iVar1 + 0xb0);
    uVar4 = *(undefined4 *)(iVar1 + 0x78);
    *puVar2 = *(undefined4 *)(iVar1 + 0x74);
    puVar2[1] = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x68);
    puVar2[2] = *(undefined4 *)(iVar1 + 100);
    puVar2[3] = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x70);
    puVar2[4] = *(undefined4 *)(iVar1 + 0x6c);
    puVar2[5] = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x80);
    uVar3 = *(undefined4 *)(iVar1 + 0x84);
    uVar5 = *(undefined4 *)(iVar1 + 0x88);
    puVar2[6] = *(undefined4 *)(iVar1 + 0x7c);
    puVar2[7] = uVar4;
    puVar2[8] = uVar3;
    puVar2[9] = uVar5;
    return puVar2;
  }
  return (undefined4 *)0x0;
}


