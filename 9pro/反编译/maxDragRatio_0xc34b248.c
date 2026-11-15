// maxDragRatio @ 0xc34b248  (thumb)

undefined8 maxDragRatio(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c34a938();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  puVar1 = (undefined4 *)uVar7;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
    uVar4 = 6;
  }
  else {
    puVar3 = puVar1 + 2;
    do {
      if (*(char *)(puVar3 + 0x1e) != '\0') {
        func_0x0c093088(puVar3);
        puVar3[0xb] = puVar3[0xb] | 0x10;
        func_0x0c0961e8(puVar3,0);
        uVar2 = extraout_r1;
      }
      uVar4 = puVar3[0x1c];
      uVar5 = puVar3[0x1d];
      uVar6 = *puVar1;
      uVar7 = func_0x0c35c476(uVar6,uVar2,uVar4,uVar5);
      uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        func_0x0c35baf8(uVar6,uVar2,uVar4,uVar5);
        uVar2 = extraout_r1_00;
      }
      puVar3 = puVar3 + 0x24;
    } while (puVar3 != puVar1 + 0x4a);
    uVar2 = 1;
    uVar4 = 1;
  }
  return CONCAT44(uVar4,uVar2);
}


