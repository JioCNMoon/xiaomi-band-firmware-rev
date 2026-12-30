// FUN_0c081fbc @ 0xc081fbc  (thumb)

undefined4 FUN_0c081fbc(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uStack_2c;
  
  puVar1 = (undefined1 *)FUN_0c0667a4(*(undefined4 *)(param_3 + 4),0x3d);
  if (puVar1 == (undefined1 *)0x0) {
    uStack_2c = 0;
  }
  else {
    *puVar1 = 0;
    uStack_2c = FUN_0c0657ec(puVar1 + 1,0,0x10);
  }
  iVar2 = FUN_0c0657ec(*(undefined4 *)(param_3 + 4),0,0x10);
  if (param_2 < 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c0657ec(*(undefined4 *)(param_3 + 8),0,0x10);
  }
  for (uVar5 = 0; puVar4 = (undefined4 *)(uVar5 + iVar2), uVar5 < uVar3; uVar5 = uVar5 + 4) {
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e8e93,puVar4,*(undefined4 *)(uVar5 + iVar2));
    if (puVar1 != (undefined1 *)0x0) {
      *puVar4 = uStack_2c;
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e8ea2,*puVar4);
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2c62929c);
  }
  return 0;
}


