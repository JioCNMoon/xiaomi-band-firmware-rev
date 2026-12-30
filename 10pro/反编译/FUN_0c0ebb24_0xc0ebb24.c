// FUN_0c0ebb24 @ 0xc0ebb24  (thumb)

undefined4 FUN_0c0ebb24(int *param_1)

{
  bool bVar1;
  undefined4 extraout_r1;
  ushort *puVar2;
  byte bVar3;
  ushort *puVar5;
  undefined4 uVar4;
  
  puVar2 = *(ushort **)(param_1[4] + 0x18);
  puVar5 = puVar2 + 0x1a;
  lv_cache_entry_dec_ref(puVar5);
  if (1 < *puVar2) {
    *puVar2 = *puVar2 - 1;
    FUN_0c12697c(puVar5);
    return 0;
  }
  *puVar2 = 0;
  (**(code **)(*(int *)(puVar2 + 0x52) + 0x18))(puVar2);
  if (-1 < *param_1 << 0x19) {
    FUN_0c0eb3b4(puVar2,extraout_r1,40000,0);
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  (**(code **)(*(int *)(puVar2 + 0x52) + 0xc))(puVar2);
  if (*(char *)((int)puVar2 + 3) == '\0') {
    (**(code **)(*(int *)(puVar2 + 0x52) + 4))(puVar2);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  FUN_0c0ebac0(puVar2);
  FUN_0c1471fc(puVar2 + 0xe,0);
  FUN_0c1471fc(puVar2 + 0x14,0);
  FUN_0c1269c4(puVar2 + 0x22);
  FUN_0c1269c4(puVar2 + 0x30);
  if ((char)puVar2[2] == '\0') {
    FUN_0c12697c(puVar5);
  }
  else {
    FUN_0c12697c(puVar5);
    lv_cache_create(puVar2 + 0x22);
    lv_cache_create(puVar2 + 0x30);
    lv_cache_create(puVar5);
    FUN_0c14690c(puVar2 + 0xe);
    FUN_0c14690c(puVar2 + 0x14);
    if (*(code **)(*(int *)(puVar2 + 0x52) + 0x40) != (code *)0x0) {
      (**(code **)(*(int *)(puVar2 + 0x52) + 0x40))(puVar2);
      return 0;
    }
  }
  return 0;
}


