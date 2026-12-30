// FUN_0c247504 @ 0xc247504  (thumb)

void FUN_0c247504(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0c2470d4();
  FUN_0c1f01be(*puRam200cc85c,uRam200ccb30);
  iVar1 = 0;
  puVar2 = (undefined4 *)0x200ccb1c;
  do {
    FUN_0c1f6ab8(puRam200cc85c[iVar1 + 2],*puVar2);
    if (iVar1 == 0) {
      watch_sport_swim_outdoor(puRam200cc85c[2],*puRam200cc85c,0xe,0,10);
    }
    else {
      watch_sport_swim_outdoor(puRam200cc85c[3],puRam200cc85c[2],0xe,0,8);
      if (iVar1 != 0) {
        return;
      }
    }
    iVar1 = 1;
    puVar2 = puVar2 + 1;
  } while( true );
}


