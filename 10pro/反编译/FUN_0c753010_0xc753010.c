// FUN_0c753010 @ 0xc753010  (thumb)

void FUN_0c753010(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = iRam2013c134;
  FUN_0c780c98(uRam2013bd98);
  if (iVar3 != 0) {
    do {
      while (iVar4 = *(int *)(iVar3 + -8), -1 < *(int *)(iVar3 + 8) << 0x17) {
        iVar3 = iVar4;
        if (iVar4 == 0) goto LAB_0c75303e;
      }
      FUN_0c72ad28(0x2013c134,iVar3);
      status_init(iVar3 + -8);
      iVar3 = iVar4;
    } while (iVar4 != 0);
  }
LAB_0c75303e:
  FUN_0c780ca8(uRam2013bd98);
  puVar1 = puRam2013c2dc;
  if (puRam2013c2dc != (undefined4 *)0x0) {
    uStack_28 = 0;
    uStack_24 = 0;
    if (*(char *)(puRam2013c2dc + 2) == '\x02') {
      uStack_24 = CONCAT22((short)puRam2013c2dc[1],(short)*puRam2013c2dc);
      uVar2 = *(undefined1 *)((int)puRam2013c2dc + 10);
      uStack_2c = CONCAT13(*(undefined1 *)((int)puRam2013c2dc + 9),0x400);
    }
    else {
      uVar2 = *(undefined1 *)((int)puRam2013c2dc + 10);
      uStack_2c = (uint)CONCAT12(*(undefined1 *)((int)puRam2013c2dc + 9),0x100);
      uStack_28 = CONCAT22((short)puRam2013c2dc[1],(short)*puRam2013c2dc);
    }
    puVar1 = &uStack_2c;
    uStack_2c = CONCAT31(uStack_2c._1_3_,uVar2);
  }
  FUN_0c751e2c(puVar1,0,&UNK_0c81653d);
  return;
}


