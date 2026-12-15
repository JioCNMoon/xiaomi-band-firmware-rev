// FUN_0c991b88 @ 0xc991b88  (thumb)

undefined4 FUN_0c991b88(int *param_1,int param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uStack_38;
  undefined1 auStack_34 [28];
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_0c9917ac(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_2;
      puVar1[2] = *(undefined4 *)(param_3 + 0xc);
      uStack_38 = (uint)(ushort)param_3[0xe];
      FUN_0ca45004(auStack_34);
      FUN_0ca450a0(auStack_34,&uStack_38);
      FUN_0ca45074(auStack_34,*param_3);
      iVar2 = FUN_0ca45480(puVar1,auStack_34,0xc991b4d,puVar1);
      if (iVar2 == 0) {
        FUN_0ca454fc(*puVar1,param_3 + 1);
        *param_1 = (int)puVar1;
        return 0;
      }
    }
    return 0xf8;
  }
  return 1;
}


