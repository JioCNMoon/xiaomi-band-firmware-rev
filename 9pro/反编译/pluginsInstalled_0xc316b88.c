// pluginsInstalled @ 0xc316b88  (thumb)

void pluginsInstalled(undefined4 param_1,undefined4 param_2,code *param_3,int param_4,
                     undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (iRam200d4e90 == 0) {
    (*param_3)(0,0xdd,param_4);
  }
  else {
    func_0x0c338af4();
    puVar1 = puRam200d4e78;
    do {
      puVar4 = puVar1;
      puVar1 = (undefined4 *)*puVar4;
    } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    uVar3 = (uint)*(byte *)((int)puVar4 + 5);
    puVar1 = puVar4;
    if ((*(byte *)(puVar4 + 1) == uVar3) && (*(char *)((int)puVar4 + 6) != '\0')) {
      puVar1 = (undefined4 *)func_0x0c071170(0x198);
      func_0x0c4349c0(puVar1,0,0x198);
      *puVar4 = puVar1;
      uVar3 = 0;
    }
    *(undefined1 *)((int)puVar1 + 6) = 1;
    puVar1[uVar3 * 5 + 4] = param_2;
    puVar1[uVar3 * 5 + 5] = param_3;
    puVar1[uVar3 * 5 + 2] = param_1;
    puVar1[uVar3 * 5 + 3] = param_4;
    *(undefined1 *)(puVar1 + uVar3 * 5 + 6) = param_5;
    *(char *)((int)puVar1 + 5) = (char)((uVar3 + 1) % 0x14);
    iVar2 = func_0x0c0e10b8();
    FUN_0c30eb30(iVar2 + param_4 & 0xff);
    if ((uint)*(byte *)((int)puRam200d4e78 + 5) == (*(byte *)(puRam200d4e78 + 1) + 1) % 0x14) {
      func_0x0c338b00(uRam200d4e8c);
    }
    func_0x0c338b00(iRam200d4e90);
  }
  return;
}


