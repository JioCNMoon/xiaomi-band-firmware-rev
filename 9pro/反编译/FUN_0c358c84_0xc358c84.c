// FUN_0c358c84 @ 0xc358c84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c358c84(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_50;
  int iStack_4c;
  
  puVar1 = (undefined1 *)FUN_0c071170(0x28);
  if ((puVar1 == (undefined1 *)0x0) || (iRam200d59c8 == 0)) {
    FUN_0c35e5e0(3,0x2c70b04a,0x2c70b03d,0x316,iRam200d59c8);
    if (puVar1 == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  else {
    iVar2 = maxSize(param_1,auStack_80);
    *(int *)(param_2 + 0x44) = iVar2;
    if (iVar2 == 0) {
      iVar2 = FUN_0c3573e0(iRam200d59c8,param_1);
      if (iVar2 != 0) {
        *(undefined1 **)(puVar1 + 0x20) = puVar1 + 0x20;
        *(undefined1 **)(puVar1 + 0x24) = puVar1 + 0x20;
        *(undefined1 **)(puVar1 + 0x18) = puVar1 + 0x18;
        *(undefined1 **)(puVar1 + 0x1c) = puVar1 + 0x18;
        if ((uStack_78 & 0xf000) == 0x4000) {
          uStack_68 = 0;
          *puVar1 = 1;
          uStack_64 = 0;
        }
        else {
          *puVar1 = 0;
        }
        *(int *)(puVar1 + 4) = iVar2;
        *(undefined4 *)(puVar1 + 8) = uStack_68;
        *(undefined4 *)(puVar1 + 0xc) = uStack_64;
        *(int *)(puVar1 + 0x10) = (int)((ulonglong)uStack_50 * 1000);
        *(int *)(puVar1 + 0x14) = iStack_4c * 1000 + (int)((ulonglong)uStack_50 * 1000 >> 0x20);
        return puVar1;
      }
      FUN_0c35e5e0(3,_FUN_0c358d74,0x2c70b03d,0x323,param_1,iRam200d59c8);
    }
    else {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      *(int *)(param_2 + 0x44) = -*piVar3;
      FUN_0c35e5e0(3,0x2c70b064,0x2c70b03d,0x31d,param_1);
    }
  }
  FUN_0c070790(puVar1);
  return (undefined1 *)0x0;
}


