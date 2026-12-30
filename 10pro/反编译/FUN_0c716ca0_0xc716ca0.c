// FUN_0c716ca0 @ 0xc716ca0  (thumb)

void FUN_0c716ca0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [12];
  int iStack_24;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uStack_3e = 0;
  uStack_32 = 0;
  uStack_36 = 0;
  uStack_34 = 0;
  uStack_3c = (undefined2)param_2;
  uStack_3a = (undefined2)((uint)param_2 >> 0x10);
  uStack_38 = (undefined2)param_3;
  uStack_40 = uVar1;
  psVar2 = (short *)hidd_receive_report_cb(0x150);
  if (psVar2 == (short *)0x0) {
    iVar3 = FUN_0c714708(0x2cc22c84);
    if (iVar3 != 0) {
      FUN_0c6427d0(0x2cc22d10);
    }
  }
  else {
    FUN_0c70ddb8(auStack_30,param_2,param_3);
    iVar3 = FUN_0c70eb1c(auStack_30,0x2cd9a76c,psVar2);
    if (iVar3 == 0) {
      iVar3 = FUN_0c714708(0x2cc22c84);
      if (iVar3 != 0) {
        if (iStack_24 == 0) {
          iStack_24 = 0x2cb77080;
        }
        FUN_0c6427d0(0x2cc22d3c,0x2cd9e4c8,iStack_24);
      }
    }
    else {
      if (((char)*psVar2 != '\x01') && (param_4 == 0)) {
        iVar3 = FUN_0c714708(0x2cc22c84);
        if (iVar3 == 0) {
          return;
        }
        FUN_0c6427d0(0x2cc22d68);
        return;
      }
      iVar3 = FUN_0c720350(uVar1,psVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_0c714708(0x2cc22c84);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc22d94);
        }
      }
      else {
        iVar3 = FUN_0c722748(uVar1,psVar2);
        if (iVar3 == 0) {
          uVar4 = FUN_0c714708(0x2cc22c84);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22dbc);
          }
        }
        else if ((char)*psVar2 == '\x16') {
          uVar4 = FUN_0c714708(0x2cc22c84);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22de0);
          }
          FUN_0c71f534(param_1,psVar2);
        }
        else if (((char)*psVar2 == '\x01') && (2 < *(byte *)((int)psVar2 + 1) - 0x1d)) {
          uVar4 = FUN_0c714708(0x2cc22c84);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22e04);
          }
          FUN_0c710238(uVar1,psVar2);
        }
        else {
          if (*psVar2 == 0xd02) {
            uVar4 = FUN_0c714708(0x2cc22c84);
            if (2 < uVar4) {
              FUN_0c6427d0(0x2cc22e28);
            }
            puVar5 = (undefined4 *)hidd_receive_report_cb(8);
            if (puVar5 != (undefined4 *)0x0) {
              *(undefined2 *)(puVar5 + 1) = uVar1;
              FUN_0c641d6c(puVar5,&UNK_0c7d6a51,0);
              FUN_0c641e00(*puVar5,2,puVar5);
            }
          }
          uVar4 = FUN_0c714708(0x2cc22c84);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22e60);
          }
          uStack_34 = SUB42(psVar2,0);
          uStack_32 = (undefined2)((uint)psVar2 >> 0x10);
          FUN_0c718114(0,&uStack_40);
        }
      }
      FUN_0c70ec84(0x2cd9a76c,psVar2);
    }
    FUN_0c5f9cf0(psVar2);
  }
  return;
}


