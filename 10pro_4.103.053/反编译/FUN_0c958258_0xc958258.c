// FUN_0c958258 @ 0xc958258  (thumb)

undefined4 * FUN_0c958258(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bStack_19;
  
  if ((param_1 != 0) && (puVar1 = (undefined4 *)FUN_0ca58054(0x70), puVar1 != (undefined4 *)0x0)) {
    puVar1[8] = param_1;
    *puVar1 = 0x2ce0dad0;
    *(undefined2 *)(puVar1 + 0x16) = 0;
    bStack_19 = 0;
    iVar2 = FUN_0c9576e8(param_1,0x2cbd7404);
    if ((iVar2 != 0) &&
       ((iVar3 = FUN_0c957390(), -1 < iVar3 &&
        (iVar3 = FUN_0c9575bc(iVar2,0xc958079,puVar1), iVar3 != 0)))) {
      iVar4 = FUN_0c957540(iVar2,&bStack_19);
      if (-1 < iVar4) {
        *(byte *)(puVar1 + 0x16) = bStack_19 ^ 1;
        FUN_0ca6c144(0,puVar1 + 10,0xc958039,puVar1,0);
        return puVar1;
      }
      FUN_0c957638(iVar2,iVar3);
    }
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


