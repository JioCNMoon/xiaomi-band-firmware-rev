// FUN_0c23f604 @ 0xc23f604  (thumb)

int FUN_0c23f604(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_24 [12];
  
  iVar1 = (*pcRam200c9af0)(4);
  puVar2 = (undefined4 *)(*pcRam200c9af0)(8);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 != 0)) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    FUN_0c129854(auStack_24);
    FUN_0c1298a4(auStack_24,0x1800);
    iVar3 = FUN_0c129a10(iVar1,auStack_24,&UNK_0c2ff5e9,puVar2);
    FUN_0c129880(auStack_24);
    if (iVar3 == 0) {
      return iVar1;
    }
  }
  (*pcRam200c9aec)(iVar1);
  (*pcRam200c9aec)(puVar2);
  return 0;
}


