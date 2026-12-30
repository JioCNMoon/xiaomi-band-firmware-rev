// FUN_0c210834 @ 0xc210834  (thumb)

void FUN_0c210834(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = cRam200b9718;
  if (puRam200ba2a0 != (undefined4 *)0x0) {
    FUN_0c06b0e8(6,0x2c697beb,0x2c697b8a,0x2c69924a,cRam200b9718);
    FUN_0c1bba44(puRam200ba2a0[2],1);
    FUN_0c1bba44(puRam200ba2a0[3],1);
    FUN_0c1bba44(puRam200ba2a0[5],1);
    FUN_0c1bba44(puRam200ba2a0[4],1);
    if (cVar1 == '\x01') {
      FUN_0c1bbaba(puRam200ba2a0[4],1);
      FUN_0c1bbaba(puRam200ba2a0[3],1);
      if (0x62 < sRam200b9726) {
        FUN_0c3bda96(puRam200ba2a0[3],0x2c697c12);
        start_sport_cb(puRam200ba2a0[3],0x80);
      }
    }
    else {
      if (cVar1 == '\x02') {
        FUN_0c1bbaba(puRam200ba2a0[2],1);
        FUN_0c1bbaba(puRam200ba2a0[5],1);
        uVar4 = 0;
        uVar3 = 9;
        uVar2 = puRam200ba2a0[4];
      }
      else {
        if (cVar1 != '\0') {
          return;
        }
        FUN_0c1bbaba(puRam200ba2a0[2],1);
        uVar3 = 5;
        uVar4 = 0xfffffff8;
        uVar2 = *puRam200ba2a0;
      }
      watch_sport_swim_outdoor(puRam200ba2a0[2],uVar2,uVar3,0,uVar4);
    }
  }
  return;
}


