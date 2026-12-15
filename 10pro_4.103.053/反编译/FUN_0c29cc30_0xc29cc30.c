// FUN_0c29cc30 @ 0xc29cc30  (thumb)

int FUN_0c29cc30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_34 [28];
  
  iVar1 = (*pcRam200d3018)(4);
  puVar2 = (undefined4 *)(*pcRam200d3018)(8);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 != 0)) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    FUN_0ca45004(auStack_34);
    FUN_0ca45074(auStack_34,0x1800);
    iVar3 = FUN_0ca45480(iVar1,auStack_34,0xc29cc15,puVar2);
    FUN_0ca45040(auStack_34);
    if (iVar3 == 0) {
      return iVar1;
    }
  }
  (*pcRam200d3014)(iVar1);
  (*pcRam200d3014)(puVar2);
  return 0;
}


