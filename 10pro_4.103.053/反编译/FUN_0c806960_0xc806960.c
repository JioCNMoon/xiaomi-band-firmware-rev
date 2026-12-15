// FUN_0c806960 @ 0xc806960  (thumb)

void FUN_0c806960(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uStack_18;
  
  if (puRam2011415c != (undefined4 *)0x0) {
    uStack_18._0_4_ = 0;
    uStack_18._4_4_ = 0;
    puVar2 = (undefined4 *)FUN_0ca52fa8(&uStack_18);
    iVar3 = FUN_0c8a1664(*puRam2011415c);
    if (((iVar3 != 0) && (iVar3 = FUN_0c8a1664(puRam2011415c[1]), iVar3 != 0)) &&
       (iVar3 = FUN_0c8a1664(puRam2011415c[2]), iVar3 != 0)) {
      FUN_0c8a1664(*puRam2011415c);
      uVar4 = FUN_0ca4803c();
      puVar1 = puRam2011415c;
      puVar2[2] = uVar4;
      FUN_0c8a1664(puVar1[1]);
      uVar4 = FUN_0ca4803c();
      puVar1 = puRam2011415c;
      puVar2[1] = uVar4;
      FUN_0c8a1664(puVar1[2]);
      uVar4 = FUN_0ca4803c();
      *puVar2 = uVar4;
      uStack_18 = FUN_0ca532bc(puVar2);
      if (((int)(uint)((int)uStack_18 == 0) <= (int)((ulonglong)uStack_18 >> 0x20)) &&
         (puRam2011415c[7] != 0)) {
        FUN_0c807bc8();
        pcVar5 = *(code **)(puRam2011415c[7] + 0x10);
        (*pcVar5)(puRam2011415c[7],pcVar5,(undefined4)uStack_18,uStack_18._4_4_);
        FUN_0c806838(1);
      }
    }
  }
  return;
}


