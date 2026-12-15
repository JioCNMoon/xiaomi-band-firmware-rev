// sih6889_init @ 0xc8de9c1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sih6889_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [56];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  puVar4 = (undefined4 *)func_0x0c1a00b4(param_1,1,_DAT_0c8dea24);
  uVar8 = *puVar4;
  uVar5 = func_0x0c19dd60(param_1,2,0);
  iVar3 = _DAT_0c8dea2c;
  iVar7 = 0;
  do {
    iVar6 = func_0x0c597140(uVar5,*(undefined4 *)(iVar3 + iVar7 * 8));
    uVar2 = _DAT_0c8dea28;
    iVar1 = iVar7 * 8;
    iVar7 = iVar7 + 1;
    if (iVar6 == 0) {
      func_0x0c596080(uVar8,*(undefined1 *)(iVar3 + iVar1 + 4));
      return 0;
    }
  } while (iVar7 != 0x5e);
  iVar3 = func_0x0c1a5a10(param_1,1,auStack_8c);
  if (iVar3 != 0) {
    func_0x0c1a5c80(param_1,_DAT_0c19fc14,auStack_8c);
    if (0 < iStack_74) {
      func_0x0c19e1b0(param_1,_DAT_0c19fc1c,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  func_0x0c19e1b0(param_1,_DAT_0c19fc18);
LAB_0c19fbe2:
  func_0x0c19e190(param_1,uVar2,auStack_60 + 0x58);
  func_0x0c19f2f4(param_1,2);
  uVar5 = func_0x0c19f248(param_1);
  return uVar5;
}


