// FUN_0c663308 @ 0xc663308  (thumb)

void FUN_0c663308(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 uStack_bc;
  undefined4 auStack_bb [5];
  undefined2 auStack_a7 [77];
  
  switch(param_1) {
  case 2:
    if (*(char *)((int)param_2 + 0x25) == '\x01') {
      FUN_0c66cf28(0);
    }
    else {
      uRam20127c58 = 2;
    }
    uStack_bc = 0;
    puVar6 = param_2;
    puVar2 = auStack_bb;
    do {
      puVar8 = puVar2;
      puVar5 = puVar6;
      puVar6 = puVar5 + 4;
      *puVar8 = *puVar5;
      uVar3 = puVar5[2];
      uVar7 = puVar5[3];
      puVar8[1] = puVar5[1];
      puVar8[2] = uVar3;
      puVar8[3] = uVar7;
      puVar2 = puVar8 + 4;
    } while (puVar6 != param_2 + 8);
    uVar1 = *(undefined2 *)(puVar5 + 5);
    puVar8[4] = *puVar6;
    *(undefined2 *)(puVar8 + 5) = uVar1;
    FUN_0c661dc4(2,&uStack_bc);
    break;
  case 5:
    if ((int)((uint)uRam20127c56 << 0x1a) < 0) {
      uRam20127c56 = uRam20127c56 | 0x40;
      return;
    }
    if ((*(char *)((int)param_2 + 0x27) != '\0') && (-1 < *(char *)((int)param_2 + 2))) {
      param_1 = 4;
    }
    uRam20127c58 = (undefined1)param_1;
    iVar4 = FUN_0c6625d0(param_2);
    if (iVar4 == 3) {
      uRam20127c56 = uRam20127c56 | 0x60;
      FUN_0c66cf28(0);
    }
    break;
  case 6:
    if (-1 < (int)((uint)uRam20127c56 << 0x1a)) {
      uRam20127c56 = uRam20127c56 | 0x20;
      FUN_0c66cf28(*(undefined1 *)param_2);
    }
    break;
  case 7:
    uRam20127c56 = uRam20127c56 & 0xffdf;
    FUN_0c663000(0);
    FUN_0c662ac4();
    return;
  }
  return;
}


