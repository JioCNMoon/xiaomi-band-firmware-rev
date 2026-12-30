// FUN_0c23c420 @ 0xc23c420  (thumb)

undefined2 * FUN_0c23c420(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  
  uVar1 = 0x2cb414fc;
  iVar6 = 0;
  puVar8 = (undefined4 *)0x2ccf5adc;
  puVar5 = (undefined4 *)0x2ccf5aec;
  while( true ) {
    iVar2 = FUN_0c2611c0(uVar1,0x2cb414fc);
    if (iVar2 == 0) {
      iVar2 = func_0x0c4c85b0(*puVar5);
      iVar6 = iVar6 + 2 + iVar2;
    }
    puVar8 = puVar8 + 1;
    puVar5 = (undefined4 *)*puVar8;
    if (puVar5 == (undefined4 *)0x0) break;
    uVar1 = *puVar5;
  }
  if (iVar6 != 0) {
    puVar3 = (undefined2 *)(*pcRam200c9af0)(iVar6);
    if (puVar3 != (undefined2 *)0x0) {
      uVar1 = 0x2cb414fc;
      iVar6 = 0x2ccf5adc;
      puVar8 = (undefined4 *)0x2ccf5aec;
      puVar7 = puVar3;
      while( true ) {
        iVar2 = FUN_0c2611c0(uVar1,0x2cb414fc);
        if (iVar2 == 0) {
          puVar4 = (undefined2 *)FUN_0c130c04(puVar7,*puVar8);
          puVar7 = puVar4 + 1;
          *puVar4 = 0x202c;
          puVar8 = *(undefined4 **)(iVar6 + 4);
        }
        else {
          puVar8 = *(undefined4 **)(iVar6 + 4);
        }
        if (puVar8 == (undefined4 *)0x0) break;
        iVar6 = iVar6 + 4;
        uVar1 = *puVar8;
      }
      *(undefined1 *)(puVar7 + -1) = 0;
    }
    return puVar3;
  }
  puVar3 = (undefined2 *)(*pcRam200c9ae4)(0x2cb414fc);
  return puVar3;
}


