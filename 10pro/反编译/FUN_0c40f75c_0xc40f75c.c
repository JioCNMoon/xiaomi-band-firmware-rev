// FUN_0c40f75c @ 0xc40f75c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40f75c(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 auStack_230 [8];
  undefined1 uStack_228;
  char cStack_1f2;
  short sStack_1f0;
  short sStack_1ee;
  char cStack_1ec;
  short sStack_1ea;
  short sStack_1e8;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  char cStack_14e;
  undefined1 uStack_14b;
  char cStack_14a;
  char cStack_149;
  undefined1 uStack_142;
  char cStack_140;
  char cStack_13f;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8ceb4,0x2cb8ce58,_FUN_0c40fc44);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0c130d20(3,0x2cb8ced4,0x2cb8ce58,_FUN_0c40fc44);
      return;
    }
    pcVar7 = *(char **)(param_1 + 0x18);
    if (*pcVar7 == '\b') {
      switch(pcVar7[1]) {
      case '\f':
        func_0x0c4c8980(auStack_170,0,0x150);
        cVar1 = (char)(uRam2010dae2 / 0x3c);
        uStack_160 = CONCAT13((char)uRam2010dae2 + cVar1 * -0x3c,
                              CONCAT12(cVar1,(undefined2)uStack_160));
        cVar1 = (char)(uRam2010dae4 / 0x3c);
        uStack_158 = CONCAT13((char)uRam2010dae4 + cVar1 * -0x3c,
                              CONCAT12(cVar1,(undefined2)uStack_158));
        cStack_140 = (char)(uRam2010daea / 0x3c);
        cStack_13f = (char)uRam2010daea + cStack_140 * -0x3c;
        cStack_14a = (char)(uRam2010dae8 / 0x3c);
        cStack_149 = (char)uRam2010dae8 + cStack_14a * -0x3c;
        uStack_160 = CONCAT31(uStack_160._1_3_,cRam2010dae0);
        auStack_170[0] = 0xa0c08;
        uStack_168 = 9;
        uStack_14b = 1;
        uStack_142 = 1;
        cStack_14e = cRam2010dae6;
        FUN_0c9e5204(auStack_170,0);
        FUN_0c130d20(6,0x2cb8d004,0x2cb8ce58,0x2cd1b4f4);
        break;
      case '\r':
        func_0x0c4c8980(auStack_170,0,0x150);
        auStack_170[0] = 0xa0d08;
        uRam2010dae8 = (ushort)(byte)pcVar7[0x27] + (ushort)(byte)pcVar7[0x26] * 0x3c;
        uRam2010daea = (ushort)(byte)pcVar7[0x31] + (ushort)(byte)pcVar7[0x30] * 0x3c;
        uRam2010dae2 = (ushort)(byte)pcVar7[0x13] + (ushort)(byte)pcVar7[0x12] * 0x3c;
        uRam2010dae4 = (ushort)(byte)pcVar7[0x1b] + (ushort)(byte)pcVar7[0x1a] * 0x3c;
        cRam2010dae0 = pcVar7[0x10];
        cRam2010dae6 = pcVar7[0x22];
        FUN_0c56806c(0x2010dae0,0xc);
        uStack_168 = (ushort)uStack_168._1_1_ << 8;
        FUN_0c9e5204(auStack_170,0,0);
        func_0x0c4c8980(auStack_230,0,0xc0);
        sStack_1ea = (ushort)(byte)pcVar7[0x27] + (ushort)(byte)pcVar7[0x26] * 0x3c;
        sStack_1e8 = (ushort)(byte)pcVar7[0x31] + (ushort)(byte)pcVar7[0x30] * 0x3c;
        sStack_1f0 = (ushort)(byte)pcVar7[0x13] + (ushort)(byte)pcVar7[0x12] * 0x3c;
        sStack_1ee = (ushort)(byte)pcVar7[0x1b] + (ushort)(byte)pcVar7[0x1a] * 0x3c;
        cStack_1f2 = pcVar7[0x10];
        cStack_1ec = pcVar7[0x22];
        auStack_230[0] = 5;
        uStack_228 = 0x13;
        PcCmd(auStack_230);
        break;
      case '\x15':
        func_0x0c4c8980(auStack_170,0,0x150);
        uStack_160 = CONCAT22(uStack_160._2_2_,uRam2010dadc);
        auStack_170[0] = 0xa1508;
        uStack_168 = 0xd;
        FUN_0c9e5204(auStack_170,0);
        FUN_0c130d20(6,0x2cb8d030,0x2cb8ce58,0x2cd1b4d8);
        break;
      case '\x16':
        func_0x0c4c8980(auStack_170,0,0x150);
        auStack_170[0] = 0xa1608;
        uRam2010dadc = *(undefined2 *)(pcVar7 + 0x10);
        system_exchange_wrap_set(0x2010dadc,2);
        uStack_168 = (ushort)uStack_168._1_1_ << 8;
        FUN_0c9e5204(auStack_170,0);
        break;
      case '*':
        puVar2 = (undefined4 *)async_complete_screen_state_change(0x10,1);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0c130d20(3,0x2cb8cefc,0x2cb8ce58,_FUN_0c40fc50);
        }
        else {
          *(undefined2 *)puVar2 = 3;
          puVar3 = (undefined1 *)func_0x0c4c7a40(3);
          puVar2[1] = puVar3;
          if (puVar3 == (undefined1 *)0x0) {
            FUN_0c130d20(3,0x2cb8cf28,0x2cb8ce58,_FUN_0c40fc50);
          }
          else {
            uVar4 = (uint)bRam200ceda5;
            if (uVar4 != 0) {
              uVar4 = 1;
              *puVar3 = uRam200ceda4;
            }
            uVar6 = uVar4;
            if (cRam200cee0d != '\0') {
              uVar6 = uVar4 + 1;
              *(undefined1 *)(puVar2[1] + uVar4) = uRam200cee0c;
            }
            uVar4 = uVar6;
            if (cRam200cee75 != '\0') {
              uVar4 = uVar6 + 1;
              *(undefined1 *)(puVar2[1] + uVar6) = uRam200cee74;
            }
            if (cRam200ceedd != '\0') {
              *(undefined1 *)(puVar2[1] + uVar4) = uRam200ceedc;
            }
            *(undefined2 *)(puVar2 + 2) = 4;
            puVar3 = (undefined1 *)func_0x0c4c7a40(4);
            puVar2[3] = puVar3;
            if (puVar3 == (undefined1 *)0x0) {
              FUN_0c130d20(3,0x2cb8cf58,0x2cb8ce58,_FUN_0c40fc50);
            }
            else {
              *puVar3 = 1;
              *(undefined1 *)(puVar2[3] + 1) = 2;
              *(undefined1 *)(puVar2[3] + 2) = 3;
              *(undefined1 *)(puVar2[3] + 3) = 4;
              func_0x0c4c8980(auStack_170,0,0x150);
              auStack_170[0] = 0xa2a08;
              uStack_168 = 0x26;
              uStack_160 = *puVar2;
              uStack_15c = puVar2[1];
              uStack_158 = puVar2[2];
              uStack_154 = puVar2[3];
              FUN_0c9e5204(auStack_170,0);
              FUN_0c130d20(6,0x2cb8cf8c,0x2cb8ce58,_FUN_0c40faf4);
            }
          }
          if (puVar2[1] != 0) {
            func_0x0c4c7aa8();
          }
          if (puVar2[3] != 0) {
            func_0x0c4c7aa8();
          }
          func_0x0c4c7aa8(puVar2);
        }
        break;
      case '+':
        iVar5 = 0;
        cRam200cee0d = '\0';
        cRam200cee75 = '\0';
        cRam200ceedd = '\0';
        uVar4 = (uint)*(ushort *)(pcVar7 + 0x10);
        bRam200ceda5 = 0;
        if (uVar4 != 0) {
          do {
            switch(*(undefined1 *)(*(int *)(pcVar7 + 0x14) + iVar5)) {
            case 1:
              cRam200cee0d = '\x01';
              uVar4 = (uint)*(ushort *)(pcVar7 + 0x10);
              break;
            case 2:
              bRam200ceda5 = 1;
              break;
            case 3:
              cRam200ceedd = '\x01';
              uVar4 = (uint)*(ushort *)(pcVar7 + 0x10);
              uRam200ceda0 = 1;
              break;
            case 4:
              cRam200cee75 = '\x01';
              uVar4 = (uint)*(ushort *)(pcVar7 + 0x10);
              uRam200ceda0 = 0;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)uVar4);
        }
        FUN_0c130d20(6,0x2cb8cfb4,0x2cb8ce58,_FUN_0c40fae4,bRam200ceda5,cRam200cee0d,cRam200cee75,
                     cRam200ceedd);
        FUN_0c981584(0x130001,1);
        auStack_170[0] =
             CONCAT13(cRam200ceedd,CONCAT12(cRam200cee75,CONCAT11(cRam200cee0d,bRam200ceda5)));
        FUN_0c568034(auStack_170,4);
        FUN_0c40f5b0();
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87abc,0x2cb8ce58,_FUN_0c40fad0);
    }
  }
  return;
}


