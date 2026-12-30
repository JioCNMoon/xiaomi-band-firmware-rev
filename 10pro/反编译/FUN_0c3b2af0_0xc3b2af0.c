// FUN_0c3b2af0 @ 0xc3b2af0  (thumb)

void FUN_0c3b2af0(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_5c;
  short sStack_54;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  FUN_0c130d20(4,0x2cb796c8,0x2cb79628);
  if (*param_2 == '\a') {
    if (param_2[8] != '\x1e') {
      FUN_0c130d20(3,0x2cb796e8,0x2cb79628);
      return;
    }
    if (cRam2010a184 == '\0') {
      FUN_0c130d20(3,0x2cb79700,0x2cb79628);
    }
    else {
      uStack_40 = *(undefined4 *)(param_2 + 0x5c);
      uStack_3c = *(undefined4 *)(param_2 + 0x60);
      auStack_38 = *(undefined1 (*) [4])(param_2 + 100);
      auStack_34 = (undefined1  [4])*(undefined4 *)(param_2 + 0x68);
      sStack_54 = SUB42(auStack_38,0);
      uStack_30 = *(undefined4 *)(param_2 + 0x6c);
      uStack_2c = *(undefined4 *)(param_2 + 0x70);
      uStack_28 = *(undefined4 *)(param_2 + 0x74);
      uStack_5c = (undefined1)uStack_40;
      if (sStack_54 == 0) {
        FUN_0c130d20(3,0x2cb79680,0x2cb79628);
      }
      else {
        iVar2 = 0;
        *(undefined1 *)(param_1 + 8) = uStack_5c;
        *(undefined4 *)(param_1 + 0xd) = 0;
        *(undefined4 *)(param_1 + 0x11) = 0;
        *(undefined4 *)(param_1 + 0x1d) = 0;
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined4 *)(param_1 + 0x15) = 0;
        *(undefined4 *)(param_1 + 0x19) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(short *)(param_1 + 0x10) = sStack_54;
        iVar3 = param_1;
        do {
          uVar1 = *(undefined4 *)(auStack_34 + iVar2 * 8 + 2);
          *(undefined4 *)(iVar3 + 0x12) = *(undefined4 *)(auStack_38 + iVar2 * 8 + 2);
          *(undefined4 *)(iVar3 + 0x16) = uVar1;
          FUN_0c130d20(4,0x2cb796a0,0x2cb79628,*(undefined1 *)(iVar3 + 0x12),
                       *(undefined1 *)(iVar3 + 0x13));
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 8;
        } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
      }
    }
  }
  else if (((*param_2 == '\x02') && (param_2[8] == '\x13')) && (param_2[9] == '\x12')) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    uStack_40 = 0;
    uStack_3c = 0;
    auStack_38 = (undefined1  [4])0x0;
    auStack_34 = (undefined1  [4])0x0;
    FUN_0c141fe0(0,&uStack_40);
    FUN_0c130d20(4,0x2cb79728,0x2cb79628,1,uStack_40,uStack_3c);
  }
  return;
}


