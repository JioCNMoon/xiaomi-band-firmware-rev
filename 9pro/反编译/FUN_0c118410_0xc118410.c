//  @ 0xc118410  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c118410(ushort *param_1,undefined4 param_2,int param_3,char *param_4,int *param_5)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  ushort uVar9;
  bool bVar10;
  byte *pbStack_2c;
  
  FUN_0c1183bc(*(undefined1 *)((int)param_1 + 0x35),param_2,param_4,param_5);
  uVar7 = 0;
  iVar6 = 0;
  cVar4 = *param_4;
  pbStack_2c = (byte *)0x2c6503ef;
  puVar8 = puRam200bd0c4;
  cVar1 = cRam200bd0cc;
  do {
    uVar9 = (ushort)*pbStack_2c;
    uVar3 = (uint)((*param_1 & uVar9) != 0);
    if ((param_1[1] & uVar9) != 0) {
      uVar3 = uVar3 | 2;
    }
    if ((param_1[2] & uVar9) != 0) {
      uVar3 = uVar3 | 4;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      if ((param_1[6] & uVar9) == 0) {
        uVar3 = uVar3 | 0x20;
      }
      else {
        uVar3 = uVar3 | 0x60;
      }
      if ((param_1[7] & uVar9) != 0) {
        uVar3 = uVar3 | 0x80;
      }
LAB_0c11849e:
      *puVar8 = 0;
      puVar8[1] = 3;
      uVar2 = *(undefined1 *)(iVar6 + 0x2c6503ec);
      bVar10 = uVar3 != 1;
      puVar8[2] = (char)param_1[0xc];
      puVar8[3] = (char)uVar3;
      puVar8[4] = uVar2;
      if (bVar10) {
        uVar3 = (uint)bRam200bc1f0;
      }
      puVar8 = puVar8 + 5;
      cVar1 = cVar1 + '\x01';
      uVar7 = uVar3;
      if (bVar10) {
        bRam200bc1f0 = (byte)uVar3 | 0x40;
        uVar7 = 1;
      }
    }
    else if (uVar3 != 0) goto LAB_0c11849e;
    iVar6 = iVar6 + 1;
    pbStack_2c = pbStack_2c + 1;
    if (iVar6 == 3) {
      if (uVar7 != 0) {
        puRam200bd0c4 = puVar8;
        cRam200bd0cc = cVar1;
      }
      iVar6 = FUN_0c114e44();
      if (iVar6 != 0) {
        bRam200bc1f0 = (byte)(1 << (((int)(param_1 + -0x1005e056) >> 2) * -0x11111111 & 0xffU)) |
                       bRam200bc1f0;
      }
      if ((*(byte *)((int)param_1 + 0x2f) & 0xe) != 0) {
        bRam200bc1f1 = bRam200bc1f1 | 1;
      }
      if (param_3 == 0) {
        FUN_0c1183bc((uint)(puRam200bd0c4 + ((iRam200bcee4 - iRam200bcee8 & 0xffU) - iRam200bd0c8))
                     & 0xff,param_2,param_4,param_5);
        if (*param_4 == '\0') {
          pcVar5 = param_4 + 1;
          cVar4 = cRam200bceec + cRam200bd0cc;
        }
        else {
          cVar4 = cVar4 + cRam200bceec + cRam200bd0cc;
          pcVar5 = param_4 + *param_5 + 1;
        }
        if (cRam200bceec != '\0') {
          uVar7 = iRam200bcee4 - iRam200bcee8 & 0xff;
          func_0x0c4349f0(pcVar5,iRam200bcee8,uVar7);
          *param_5 = *param_5 + uVar7;
          pcVar5 = pcVar5 + uVar7;
        }
        if (cRam200bd0cc != '\0') {
          uVar7 = (int)puRam200bd0c4 - iRam200bd0c8 & 0xff;
          func_0x0c4349f0(pcVar5,iRam200bd0c8,uVar7);
          *param_5 = *param_5 + uVar7;
        }
        if ((int)((uint)bRam200bc1f1 << 0x1f) < 0) {
          if (iVar6 == 0) {
            bRam200bc1f1 = bRam200bc1f1 & 0xef;
          }
          else {
            bRam200bc1f1 = bRam200bc1f1 | 0x10;
          }
          uVar2 = (undefined1)*param_5;
        }
        else {
          if (-1 < (int)((uint)bRam200bc1f1 << 0x1b)) {
            return 0;
          }
          if (iVar6 != 0) {
            return 0;
          }
          bRam200bc1f1 = bRam200bc1f1 & 0xef | 1;
          cVar4 = '\0';
          uVar2 = 0;
        }
        iVar6 = FUN_0c118350(0,cVar4,uVar2,param_4 + 1);
        if (iVar6 == 0) {
          cRam200bc1ed = cRam200bc1ed + '\x01';
        }
      }
      return 0;
    }
  } while( true );
}


