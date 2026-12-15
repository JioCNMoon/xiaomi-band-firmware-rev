// FUN_0c9d5a20 @ 0xc9d5a20  (thumb)

void FUN_0c9d5a20(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  undefined2 uStack_2e;
  undefined2 auStack_2c [12];
  
  iVar2 = 0;
  uStack_2e = 0;
  puVar3 = auStack_2c;
  do {
    func_0x0cbbb058(*(ushort *)(iVar2 * 4 + 0x2ce2397a) & 0xfff | 0x2000,&uStack_2e);
    iVar2 = iVar2 + 1;
    *puVar3 = uStack_2e;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 9);
  iVar2 = 0;
  puVar4 = (ushort *)0x2ce2397a;
  do {
    iVar2 = iVar2 + 1;
    func_0x0cbbb098(*puVar4 & 0xfff | 0x2000,puVar4[1]);
    puVar4 = puVar4 + 2;
  } while (iVar2 != 9);
  FUN_0c9d54a4();
  iVar2 = 0;
  puVar3 = auStack_2c;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    func_0x0cbbb098(*(ushort *)(iVar1 + 0x2ce2397a) & 0xfff | 0x2000,*puVar3);
    puVar3 = puVar3 + 1;
  } while (iVar2 != 9);
  return;
}


