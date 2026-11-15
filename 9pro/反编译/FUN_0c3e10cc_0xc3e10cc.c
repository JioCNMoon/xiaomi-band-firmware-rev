//  @ 0xc3e10cc  (thumb)

undefined4 * FUN_0c3e10cc(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0c3df370();
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c754d26,0x2c69dc67,0x2c758b6b);
    return (undefined4 *)0x0;
  }
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 != 0) {
    iVar3 = FUN_0c3e1000(param_1,iVar4,0xc);
    if ((iVar3 == 0) || (iVar4 = FUN_0c3e1000(param_1,iVar4,*(int *)(iVar3 + 8) + 0xc), iVar4 == 0))
    {
      uVar5 = 0x2c756a56;
    }
    else {
      iStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar3 = FUN_0c3dc23c(iVar4,&iStack_2c);
      if (iVar3 != 0) goto LAB_0c3e1112;
      puVar6 = (undefined4 *)func_0x0c07112c(0x18);
      if (puVar6 != (undefined4 *)0x0) {
        func_0x0c4349c0(puVar6,0,0x18);
        *puVar6 = 0;
        puVar6[1] = 0;
        *(byte *)(puVar6 + 2) = (byte)((uint)(iStack_2c << 0x1b) >> 0x1b);
        bVar1 = *(byte *)(iVar4 + 1);
        *(undefined2 *)((int)puVar6 + 10) = 0;
        *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) & 0xfe | bVar1 & 1;
        *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(iVar4 + 4);
        *(undefined2 *)((int)puVar6 + 0xe) = *(undefined2 *)(iVar4 + 6);
        puVar6[5] = uStack_24;
        puVar6[4] = uStack_28;
        goto LAB_0c3e118a;
      }
      uVar5 = 0x2c756a7a;
    }
    func_0x0c06b0e8(3,uVar5,0x2c69dc67,0x2c758a22);
  }
LAB_0c3e1112:
  func_0x0c070790(0);
  puVar6 = (undefined4 *)0x0;
LAB_0c3e118a:
  iVar4 = iVar2;
  do {
    if (*(int *)(iVar4 + 0x10) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    iVar4 = iVar4 + 8;
  } while (iVar2 + 0x50 != iVar4);
  if (*(int *)(iVar2 + 0xac) != 0) {
    func_0x0c070790();
    *(undefined4 *)(iVar2 + 0xac) = 0;
  }
  func_0x0c070790(iVar2);
  return puVar6;
}


