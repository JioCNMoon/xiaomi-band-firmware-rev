// FUN_0c656484 @ 0xc656484  (thumb)

undefined4 FUN_0c656484(int *param_1,int param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uStack_28;
  undefined1 auStack_24 [12];
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_0c6560d4(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_2;
      puVar1[2] = *(undefined4 *)(param_3 + 0xc);
      uStack_28 = (uint)(ushort)param_3[0xe];
      FUN_0c129854(auStack_24);
      FUN_0c1298c8(auStack_24,&uStack_28);
      FUN_0c1298a4(auStack_24,*param_3);
      iVar2 = FUN_0c129a10(puVar1,auStack_24,0xc716449,puVar1);
      if (iVar2 == 0) {
        FUN_0c129a54(*puVar1,param_3 + 1);
        *param_1 = (int)puVar1;
        return 0;
      }
    }
    return 0xf8;
  }
  return 1;
}


