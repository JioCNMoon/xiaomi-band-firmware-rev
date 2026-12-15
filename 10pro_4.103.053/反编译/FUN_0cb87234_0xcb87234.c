// FUN_0cb87234 @ 0xcb87234  (thumb)

void FUN_0cb87234(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = iRam2014f7cc;
  FUN_0cbb5f88(uRam2014f4fc);
  if (iVar3 != 0) {
    do {
      while (iVar4 = *(int *)(iVar3 + -8), -1 < *(int *)(iVar3 + 8) << 0x17) {
        iVar3 = iVar4;
        if (iVar4 == 0) goto LAB_0cb87262;
      }
      FUN_0cb5fd00(0x2014f7cc,iVar3);
      FUN_0cbb5f4c(iVar3 + -8);
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
LAB_0cb87262:
  FUN_0cbb5fa0(uRam2014f4fc);
  puVar1 = puRam2014f984;
  if (puRam2014f984 != (undefined4 *)0x0) {
    uStack_28 = 0;
    uStack_24 = 0;
    if (*(char *)(puRam2014f984 + 2) == '\x02') {
      uStack_24 = CONCAT22((short)puRam2014f984[1],(short)*puRam2014f984);
      uVar2 = *(undefined1 *)((int)puRam2014f984 + 10);
      uStack_2c = CONCAT13(*(undefined1 *)((int)puRam2014f984 + 9),0x400);
    }
    else {
      uVar2 = *(undefined1 *)((int)puRam2014f984 + 10);
      uStack_2c = (uint)CONCAT12(*(undefined1 *)((int)puRam2014f984 + 9),0x100);
      uStack_28 = CONCAT22((short)puRam2014f984[1],(short)*puRam2014f984);
    }
    puVar1 = &uStack_2c;
    uStack_2c = CONCAT31(uStack_2c._1_3_,uVar2);
  }
  FUN_0cb85fe8(puVar1,0,&UNK_0cb8a84d);
  return;
}


