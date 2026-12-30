// FUN_0c52ef80 @ 0xc52ef80  (thumb)

void FUN_0c52ef80(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 auStack_288 [4];
  undefined1 uStack_280;
  undefined4 auStack_200 [2];
  undefined1 auStack_1f8 [328];
  char *pcStack_b0;
  uint uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  uint uStack_30;
  undefined4 uStack_28;
  uint uStack_24;
  
  uVar1 = func_0x0c4c8dc0();
  FUN_0c130d20(6,0x2cb8f17c,0x2cbcb09c,0x2cd2e95c);
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    uStack_30 = uVar5;
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2e95c);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if (*pcVar4 == '\x04') {
    if (pcVar4[1] == '\x01') {
      uStack_28 = 0xb;
      uStack_24 = uVar5;
      FUN_0c981584(0x20001,&uStack_28,1);
      iVar2 = FUN_0c9d5c30(*(undefined4 *)(pcVar4 + 0x10));
      uVar3 = func_0x0c4c8dc0();
      FUN_0c5336c0(0);
      circlularInOut(0x2cbcae5c,0xd);
      uStack_30 = func_0x0c4c8558(uVar3);
      FUN_0c130d20(6,0x2cbcae6c,0x2cbcb09c,0x2cd2e95c);
      uStack_28 = CONCAT31(uStack_28._1_3_,7);
      FUN_0c981584(0x20001,&uStack_28,1);
      uStack_30 = *(uint *)(pcVar4 + 0x10);
      FUN_0c130d20(6,0x2cbcae8c,0x2cbcb09c,0x2cd2e95c);
      FUN_0c52ef18(*(undefined4 *)(pcVar4 + 0x10),iVar2 == 0);
      uStack_30 = func_0x0c4c8558(uVar1);
      FUN_0c130d20(6,0x2cbcaeb0,0x2cbcb09c,0x2cd2e95c);
      FUN_0c5332a4();
      FUN_0c9d5b18();
      return;
    }
  }
  else {
    FUN_0c124180(0x2cbca0b8,0x3a1,0);
  }
  uVar1 = 0xc52f079;
  iVar2 = FUN_0c124180(0x2cbca0b8,0x3a2,0);
  *(char **)(iVar2 + 0x6c) = pcVar4;
  pcStack_b0 = pcVar4;
  uStack_ac = uVar5;
  puStack_a8 = &uStack_28;
  uStack_a4 = uVar1;
  func_0x0c4c8980(auStack_288,0,0x88);
  func_0x0c4c8980(auStack_200,0,0x150);
  auStack_200[0] = 0x60204;
  auStack_288[0] = 4;
  uStack_280 = 0x80;
  func_0x0c4c8db0(auStack_1f8,auStack_288,0x88);
  FUN_0c130d20(6,0x2cbcaee0,0x2cbcb09c,0x2cd2e910,&UNK_0c52f380);
  FUN_0c9e5204(auStack_200,0);
  return;
}


