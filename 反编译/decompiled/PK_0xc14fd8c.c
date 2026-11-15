/* PK @ 0xc14fd8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * PK(short param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 unaff_r4;
  
  if ((param_1 == 0) &&
     (iVar4 = func_0x0c689630(), puVar2 = puRam0c14fdd4, puVar1 = _DAT_0c14fdd0, iVar4 != 0)) {
    *_DAT_0c14fdd0 = 0x10;
    uVar3 = uRam0c14fdd8;
    uVar5 = puVar2[1];
    *(undefined4 *)((int)puVar1 + 1) = *puVar2;
    *(undefined4 *)((int)puVar1 + 5) = uVar5;
    uVar5 = uRam0c14fddc;
    *(undefined1 *)((int)puVar1 + 9) = unaff_r4;
    func_0x0c688770(puVar1,uVar5,uVar3);
    func_0x0c689668();
    return _DAT_0c14fdd0;
  }
  return _DAT_0c14fdd0;
}

