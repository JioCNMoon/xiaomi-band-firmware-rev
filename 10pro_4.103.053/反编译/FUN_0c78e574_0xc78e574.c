// FUN_0c78e574 @ 0xc78e574  (thumb)

undefined4 FUN_0c78e574(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uStack_6c;
  undefined1 auStack_68 [68];
  
  FUN_0ca41974(0x2cc94f50);
  if (0x1b3 < param_1 - 1U) {
    uVar2 = FUN_0ca41974(0x2cc94f50);
    FUN_0ca4ef40(6,0,0x2cc95038,0x2ccc7cd8,0x2cde0a3c,param_1,uVar2);
    uVar2 = FUN_0ca41608(0,0x2cc94f50,0,1);
    return uVar2;
  }
  uStack_6c = 0;
  pcVar3 = (char *)FUN_0c76a418(0x2cc94f64,&uStack_6c);
  if (pcVar3 == (char *)0x0) {
    FUN_0ca4ef40(4,0,0x2cc9505c,0x2ccc7cd8,0x2cde0a3c);
    uVar2 = FUN_0ca41974(0x2cc94f50);
    FUN_0ca4ef40(6,0,0x2cc95038,0x2ccc7cd8,0x2cde0a3c,param_1,uVar2);
    uVar2 = FUN_0ca41974(0x2cc94f50);
    return uVar2;
  }
  if (uStack_6c == 0) {
    FUN_0ca4ef40(4,0,0x2cc9505c,0x2ccc7cd8,0x2cde0a3c);
    uVar2 = FUN_0ca41974(0x2cc94f50);
  }
  else {
    uVar8 = (uint)(byte)pcVar3[uStack_6c - 1];
    uVar12 = uStack_6c;
    FUN_0ca4ef40(6,0,0x2cc94f8c,0x2ccc7cd8,0x2cde0a3c,uStack_6c,uVar8);
    pcVar3[uStack_6c - 1] = '\0';
    func_0x0c596e18(auStack_68,0,0x40);
    FUN_0ca46938(auStack_68,0x40,0x2cc2fad0,0x2cd03408,param_1);
    uVar7 = uStack_6c;
    if (*pcVar3 == '\0') {
      FUN_0ca4ef40(3,0,0x2cc94fac,0x2ccc7cd8,0x2cde0a1c,uVar12,uVar8);
    }
    else {
      pcVar4 = (char *)FUN_0ca4ea60(pcVar3,auStack_68);
      if ((((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
          (uVar7 <= (uint)((int)pcVar4 - (int)pcVar3))) ||
         (uVar7 <= ((int)pcVar4 - (int)pcVar3) + 1U)) {
        FUN_0ca4ef40(3,0,0x2cc94fc4,0x2ccc7cd8,0x2cde0a1c,uVar12,uVar8);
      }
      else {
        pbVar10 = (byte *)(pcVar4 + 1);
        if (pcVar4[1] == '\0') {
          FUN_0ca4ef40(3,0,0x2cc94fe0,0x2ccc7cd8,0x2cde0a1c,uVar12,uVar8);
        }
        else {
          puVar5 = (undefined1 *)FUN_0ca4edf8(pbVar10,10);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 0;
          }
          FUN_0ca4ef40(6,0,0x2cc95000,0x2ccc7cd8,0x2cde0a1c,pbVar10);
          puVar5 = (undefined1 *)FUN_0ca4edf8(pbVar10,0x2c);
          uVar7 = (uint)(byte)pcVar4[1];
          if (uVar7 != 0) {
            pbVar11 = (byte *)0x0;
            cVar9 = '\x02';
            uVar1 = 0;
            do {
              if (puVar5 == (undefined1 *)0x0) {
                if (cVar9 == '\x02') {
                  if (uVar7 - 0x30 < 10) {
                    uVar1 = FUN_0ca48520(pbVar10,0,10);
                    pbVar10 = pbVar11;
                    if (pbVar11 == (byte *)0x0) goto LAB_0c78e750;
                    goto LAB_0c78e6d6;
                  }
                  uVar1 = 0;
                }
                else if (cVar9 == '\x03') goto LAB_0c78e6d6;
                break;
              }
              *puVar5 = 0;
              if (cVar9 == '\x02') {
                if (*pbVar10 - 0x30 < 10) {
                  uVar1 = FUN_0ca48520(pbVar10,0,10);
                }
                else {
                  uVar1 = 0;
                }
              }
              else if (cVar9 == '\x03') {
                pbVar11 = pbVar10;
              }
              pbVar10 = puVar5 + 1;
              puVar6 = (undefined1 *)FUN_0ca4edf8(pbVar10,0x2c);
              uVar7 = (uint)(byte)puVar5[1];
              cVar9 = cVar9 + '\x01';
              puVar5 = puVar6;
            } while (uVar7 != 0);
            pbVar10 = pbVar11;
            if (pbVar10 != (byte *)0x0) {
LAB_0c78e6d6:
              FUN_0ca4ef40(6,0,0x2cc95014,0x2ccc7cd8,0x2cde0a3c,param_1,uVar1,pbVar10);
              FUN_0ca46938(0x2010f8d8,0x40,0x2cbe8de4,pbVar10);
              uVar2 = 0x2010f8d8;
              goto LAB_0c78e730;
            }
          }
        }
      }
    }
LAB_0c78e750:
    uVar2 = FUN_0ca41974(0x2cc94f50);
  }
  FUN_0ca4ef40(6,0,0x2cc95038,0x2ccc7cd8,0x2cde0a3c,param_1,uVar2);
  uVar2 = FUN_0ca41974(0x2cc94f50);
LAB_0c78e730:
  FUN_0ca57f88(pcVar3);
  return uVar2;
}


