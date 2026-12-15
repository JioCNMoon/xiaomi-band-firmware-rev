// FUN_0ca588b4 @ 0xca588b4  (thumb)

int FUN_0ca588b4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_50 = 0;
  puVar3 = (undefined1 *)param_1[1];
  uStack_4c = 0;
  uStack_68 = 0x10;
  uStack_58 = (uint)*(byte *)*param_1;
  uStack_54 = 0x100007f;
  uStack_3c = uStack_58;
  uStack_38 = 0x100007f;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar1 = FUN_0ca5c9f4((byte *)*param_1,&uStack_58,0x10);
  if (-1 < iVar1) {
    FUN_0ca5cbf0(*param_1,&uStack_58,&uStack_68);
    if (*(char *)(*param_1 + 1) == '\x01') {
      puVar3 = (undefined1 *)param_1[1];
      iVar1 = FUN_0ca5d06c(*puVar3,puVar3[1],*(undefined2 *)(puVar3 + 2),auStack_64);
      if (iVar1 < 0) {
        return iVar1;
      }
      puVar3 = auStack_64;
      iVar1 = FUN_0ca5c9f4(puVar3,&uStack_3c,uStack_68);
    }
    else {
      iVar1 = FUN_0ca5c9f4(puVar3,&uStack_3c,uStack_68);
    }
    if ((-1 < iVar1) &&
       (FUN_0ca5cbf0(puVar3,&uStack_3c,&uStack_68), *(char *)(*param_1 + 1) == '\x01')) {
      iVar2 = *(int *)(param_1[1] + 4);
      iVar1 = FUN_0ca5cd3c(puVar3,2);
      if ((-1 < iVar1) && (iVar1 = FUN_0ca5cb08(*param_1,&uStack_3c,uStack_68), -1 < iVar1)) {
        FUN_0ca5d134(param_1[1]);
        iVar1 = FUN_0ca5c984(puVar3,&uStack_3c,&uStack_68,param_1[1],
                             (*(byte *)(iVar2 + 0x30) & 8) << 8);
      }
    }
    if (puVar3[1] == '\x01') {
      FUN_0ca5d134(puVar3);
      return iVar1;
    }
  }
  return iVar1;
}


