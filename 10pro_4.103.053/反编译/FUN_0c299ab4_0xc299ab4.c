// FUN_0c299ab4 @ 0xc299ab4  (thumb)

undefined2 * FUN_0c299ab4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  
  uVar1 = 0x2cbe8b1c;
  iVar8 = 0;
  iVar5 = 0x2cd96abc;
  puVar4 = (undefined4 *)0x2cd96acc;
  while( true ) {
    iVar2 = FUN_0c2be414(uVar1,0x2cbe8b1c);
    if (iVar2 == 0) {
      iVar2 = func_0x0c5975d8(*puVar4);
      puVar4 = *(undefined4 **)(iVar5 + 4);
      iVar8 = iVar8 + 2 + iVar2;
    }
    else {
      puVar4 = *(undefined4 **)(iVar5 + 4);
    }
    if (puVar4 == (undefined4 *)0x0) break;
    iVar5 = iVar5 + 4;
    uVar1 = *puVar4;
  }
  if (iVar8 != 0) {
    puVar3 = (undefined2 *)(*pcRam200d3018)(iVar8);
    if (puVar3 != (undefined2 *)0x0) {
      uVar1 = 0x2cbe8b1c;
      iVar8 = 0x2cd96abc;
      puVar4 = (undefined4 *)0x2cd96acc;
      puVar6 = puVar3;
      while( true ) {
        iVar5 = FUN_0c2be414(uVar1,0x2cbe8b1c);
        if (iVar5 == 0) {
          func_0x0c596378(puVar6,*puVar4);
          iVar5 = func_0x0c5975d8(puVar6);
          puVar7 = (undefined2 *)((int)puVar6 + iVar5);
          puVar6 = puVar7 + 1;
          *puVar7 = 0x202c;
          puVar4 = *(undefined4 **)(iVar8 + 4);
        }
        else {
          puVar4 = *(undefined4 **)(iVar8 + 4);
        }
        if (puVar4 == (undefined4 *)0x0) break;
        iVar8 = iVar8 + 4;
        uVar1 = *puVar4;
      }
      *(undefined1 *)(puVar6 + -1) = 0;
    }
    return puVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0c299b4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar3 = (undefined2 *)(*pcRam200d300c)(0x2cbe8b1c);
  return puVar3;
}


