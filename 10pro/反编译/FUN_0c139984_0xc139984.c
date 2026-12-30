// FUN_0c139984 @ 0xc139984  (thumb)

int FUN_0c139984(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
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
  puVar4 = (undefined1 *)param_1[1];
  uStack_4c = 0;
  uStack_68 = 0x10;
  uStack_58 = (uint)*(byte *)*param_1;
  uStack_54 = 0x100007f;
  uStack_3c = uStack_58;
  uStack_38 = 0x100007f;
  uStack_34 = 0;
  uStack_30 = 0;
  iVar1 = FUN_0c13d0cc((byte *)*param_1,&uStack_58,0x10);
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_0c13d2d8(*param_1,&uStack_58,&uStack_68);
  if (*(char *)(*param_1 + 1) == '\x01') {
    puVar4 = (undefined1 *)param_1[1];
    iVar1 = FUN_0c13d6e4(*puVar4,puVar4[1],*(undefined2 *)(puVar4 + 2),auStack_64);
    if (iVar1 < 0) {
      return iVar1;
    }
    puVar4 = auStack_64;
    iVar1 = FUN_0c13d0cc(puVar4,&uStack_3c,uStack_68);
  }
  else {
    iVar1 = FUN_0c13d0cc(puVar4,&uStack_3c,uStack_68);
  }
  if (-1 < iVar1) {
    FUN_0c13d2d8(puVar4,&uStack_3c,&uStack_68);
    cVar2 = *(char *)(*param_1 + 1);
    if (cVar2 == '\x02') {
      iVar1 = FUN_0c13d1d0(*param_1,&uStack_3c,uStack_68);
      if ((iVar1 < 0) || (iVar1 = FUN_0c13d1d0(puVar4,&uStack_58,uStack_68), iVar1 < 0))
      goto LAB_0c139a00;
      cVar2 = *(char *)(*param_1 + 1);
    }
    if (cVar2 == '\x01') {
      iVar3 = *(int *)(param_1[1] + 4);
      iVar1 = postalCode(puVar4,2);
      if ((-1 < iVar1) && (iVar1 = FUN_0c13d1d0(*param_1,&uStack_3c,uStack_68), -1 < iVar1)) {
        FUN_0c13d7ac(param_1[1]);
        iVar1 = FUN_0c13d040(puVar4,&uStack_3c,&uStack_68,param_1[1],
                             (*(byte *)(iVar3 + 0x24) & 8) << 8);
      }
    }
  }
LAB_0c139a00:
  if (puVar4[1] != '\x01') {
    return iVar1;
  }
  FUN_0c13d7ac(puVar4);
  return iVar1;
}


