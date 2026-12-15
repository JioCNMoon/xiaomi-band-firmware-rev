// FUN_0c0d3fb0 @ 0xc0d3fb0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0d4028) */

undefined4 *
FUN_0c0d3fb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)
           (*pcRam200ef490)(1,0x17d8,param_3,pcRam200ef490,param_1,param_2,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c0d8128();
    puVar1[0x5f4] = uVar2;
    iVar3 = (int)cRam2ce47c6c;
    *puVar1 = 0;
    puVar1[0x1e2] = 0;
    func_0x0c0eeacc(4,0x200a6b20,0x200a6b53,iVar3,0x200a6b20,0,puVar1);
    func_0x0c0eea94(puVar1 + 0x5ea,500);
    func_0x0c0eea94(puVar1 + 0x5eb,0x32);
    func_0x0c0eeacc(4,0x200a6b20,0x200a6b8a,iVar3,0x200a6b20,1,1);
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    FUN_0c0d3e68(puVar1);
  }
  return puVar1;
}


