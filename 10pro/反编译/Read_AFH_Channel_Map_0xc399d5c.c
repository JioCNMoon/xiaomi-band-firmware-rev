// Read_AFH_Channel_Map @ 0xc399d5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Read_AFH_Channel_Map(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined1 uStack_87;
  undefined1 uStack_20;
  
  if (param_2[8] == '\x03') {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
    if (param_2[9] == '\0') {
      iVar3 = 1;
      *(undefined1 *)(param_1 + 0x24) = 1;
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
    }
    else {
      if (param_2[9] == '\x01') {
        *(undefined1 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        FUN_0c36f73c(0x2cb77410,&UNK_0c459f6d);
      }
      iVar3 = (int)*(char *)(param_1 + 0x24);
    }
    iVar3 = FUN_0c31ae44(_FUN_0c399eac,iVar3);
    uVar2 = FUN_0c31af80(0x2cb77448,*(undefined4 *)(param_2 + 0x14));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    FUN_0c130d20(6,0x2cb77464,0x2cb773ec,iVar3,uVar2,*(undefined1 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x1c));
    func_0x0c4c8980(auStack_e0,0,200);
    uStack_20 = 0x2d;
    uStack_d8 = CONCAT11(uStack_d8._1_1_,0x17);
    auStack_e0[0] = 2;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_e0,uRam2cd11308);
    cVar1 = *param_2;
  }
  else {
    if (param_2[8] == '\x04') {
      func_0x0c4c8980(auStack_e0,0,200);
      uVar2 = FUN_0c31af80(0x2cb77488,*(undefined4 *)(param_2 + 0x14));
      FUN_0c130d20(6,0x2cb774a4,0x2cb773ec,uVar2);
      cVar1 = param_2[9];
      if (cVar1 != '\0') {
        if (cVar1 == '\x01') {
          uStack_20 = 10;
          auStack_e0[0] = 2;
          uStack_d8 = 0x910;
          uStack_87 = 0;
          FUN_0c36f73c(0x2cb77410,&UNK_0c45a129,0);
          FUN_0c31af80(0x2cb774bc,0);
          FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_e0,uRam2cd11308);
        }
        else if (cVar1 == '\x06') {
          auStack_e0[0] = 2;
          uStack_20 = 10;
          uStack_d8 = 0x604;
          FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),auStack_e0,uRam2cd11308);
        }
      }
    }
    cVar1 = *param_2;
  }
  if ((cVar1 == '\x02') && (*(short *)(param_2 + 8) == 0x910)) {
    hostname(0x2cb774e0);
    FUN_0c36f73c(0x2cb77410,&UNK_0c45a129,0,1);
  }
  return;
}


