// FUN_0c2a9ed8 @ 0xc2a9ed8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a9ed8(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_20 [2];
  
  if (param_1 == 0) {
    uVar5 = 0x2c6923b3;
    uVar4 = 0x2c6d1289;
  }
  else {
    puRam200cf228 = (undefined1 *)FUN_0c071170(0x38);
    if (puRam200cf228 != (undefined1 *)0x0) {
      FUN_0c066740(puRam200cf228,0x38);
      puVar2 = puRam200cf228;
      *(int *)(puRam200cf228 + 0x30) = param_1;
      *puVar2 = 1;
      uVar4 = FUN_0c2a3a10();
      *(undefined4 *)(puVar2 + 0xc) = uVar4;
      FUN_0c1bafe2(*(undefined4 *)(puRam200cf228 + 0xc),2,0,0x4d);
      healthHeartRateZone(*(undefined4 *)(puRam200cf228 + 0xc),0);
      FUN_0c472374(*(undefined4 *)(puRam200cf228 + 0xc));
      cVar1 = cRam200cf140;
      FUN_0c2a30ec(auStack_20,cRam200cf140);
      puVar2 = puRam200cf228;
      uVar4 = FUN_0c1debbc(param_1);
      puVar3 = puRam200cf228;
      *(undefined4 *)(puVar2 + 0x14) = uVar4;
      uVar5 = *(undefined4 *)(puVar3 + 0x14);
      uVar4 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(uVar5,uVar4,0);
      FUN_0c1b913a(*(undefined4 *)(puRam200cf228 + 0x14),0x130);
      FUN_0c1c308a(*(undefined4 *)(puRam200cf228 + 0x14),2,0);
      FUN_0c1bafe2(*(undefined4 *)(puRam200cf228 + 0x14),5,0,0xffffffdc);
      uVar5 = *(undefined4 *)(puRam200cf228 + 0x14);
      uVar4 = CustomEvent(cVar1);
      check_support_language(uVar5,uVar4,auStack_20[0]);
      FUN_0c2a3bac(cVar1);
      puVar2 = puRam200cf228;
      if (cVar1 == '\x01') {
        uVar4 = 0x8ca;
      }
      else {
        uVar4 = 0x1194;
      }
      uVar4 = FUN_0c1da288(&UNK_0c3280e5,uVar4,0);
      *(undefined4 *)(puVar2 + 4) = uVar4;
      *(undefined4 *)(puRam200cf228 + 8) = 1;
      return;
    }
    uVar5 = 0x2c6d0c4f;
    puRam200cf228 = (undefined1 *)0x0;
    uVar4 = _FUN_0c2a9fe8;
  }
  FUN_0c06b0e8(3,uVar4,uVar5,0x2c6d235f);
  return;
}


