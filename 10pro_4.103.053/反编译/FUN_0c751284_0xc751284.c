// FUN_0c751284 @ 0xc751284  (thumb)

void FUN_0c751284(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (puRam2010d334 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda5c8,0x2cc87d98,0x2cc52434);
    return;
  }
  if (*(char *)(puRam2010d334 + 2) == '\x02') {
    uVar4 = *puRam2010d334;
    uVar2 = FUN_0ca41974(0x2cc87b4c);
    uRam2010d2ac = FUN_0c89e6e4(uVar4,uVar2,1,0,0);
    puVar1 = puRam2010d334;
    *(undefined1 *)(puRam2010d334 + 9) = 0;
    if (puVar1[0x49] == 0) {
      return;
    }
    if (puVar1[0x4f] == 0) {
      return;
    }
    (**(code **)(puVar1[0x49] + 0xc))();
    iVar3 = func_0x0c595db0(*(undefined4 *)puRam2010d334[0x4f]);
  }
  else {
    if (*(char *)(puRam2010d334 + 2) != '\x03') {
      return;
    }
    uVar4 = *puRam2010d334;
    uVar2 = FUN_0ca41974(0x2cc87b90);
    uRam2010d2ac = FUN_0c89e6e4(uVar4,uVar2,1,0,0);
    puVar1 = puRam2010d334;
    *(undefined1 *)(puRam2010d334 + 9) = 0;
    if (puVar1[0x49] == 0) {
      return;
    }
    if (puVar1[0x50] == 0) {
      return;
    }
    (**(code **)(puVar1[0x49] + 0xc))();
    iVar3 = func_0x0c595db0(*(undefined4 *)puRam2010d334[0x50]);
  }
  if (iVar3 != 0) {
    FUN_0ca4ee20(puVar1 + 9,iVar3,0xfe);
    *(undefined1 *)((int)puVar1 + 0x122) = 0;
  }
  return;
}


