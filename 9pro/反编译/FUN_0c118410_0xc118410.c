// FUN_0c118410 @ 0xc118410  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c118410(ushort *param_1,undefined4 param_2,int param_3,char *param_4,int *param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  bool bVar10;
  byte *pbStack_2c;
  
  FUN_0c1183bc(*(undefined1 *)((int)param_1 + 0x35),param_2,param_4,param_5);
  uVar8 = 0;
  iVar7 = 0;
  cVar5 = *param_4;
  puVar3 = (undefined1 *)*_FUN_0c11864c;
  pbStack_2c = (byte *)0x2c6503ef;
  cVar1 = cRam200bd0cc;
  do {
    uVar9 = (ushort)*pbStack_2c;
    uVar4 = (uint)((*param_1 & uVar9) != 0);
    if ((param_1[1] & uVar9) != 0) {
      uVar4 = uVar4 | 2;
    }
    if ((param_1[2] & uVar9) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      if ((param_1[6] & uVar9) == 0) {
        uVar4 = uVar4 | 0x20;
      }
      else {
        uVar4 = uVar4 | 0x60;
      }
      if ((param_1[7] & uVar9) != 0) {
        uVar4 = uVar4 | 0x80;
      }
LAB_0c11849e:
      *puVar3 = 0;
      puVar3[1] = 3;
      uVar2 = *(undefined1 *)(iVar7 + 0x2c6503ec);
      bVar10 = uVar4 != 1;
      puVar3[2] = (char)param_1[0xc];
      puVar3[3] = (char)uVar4;
      puVar3[4] = uVar2;
      if (bVar10) {
        uVar4 = (uint)bRam200bc1f0;
      }
      puVar3 = puVar3 + 5;
      cVar1 = cVar1 + '\x01';
      uVar8 = uVar4;
      if (bVar10) {
        bRam200bc1f0 = (byte)uVar4 | 0x40;
        uVar8 = 1;
      }
    }
    else if (uVar4 != 0) goto LAB_0c11849e;
    iVar7 = iVar7 + 1;
    pbStack_2c = pbStack_2c + 1;
    if (iVar7 == 3) {
      if (uVar8 != 0) {
        cRam200bd0cc = cVar1;
        *_FUN_0c11864c = (int)puVar3;
      }
      iVar7 = FUN_0c114e44();
      if (iVar7 != 0) {
        bRam200bc1f0 = (byte)(1 << (((int)(param_1 + -0x1005e056) >> 2) * -0x11111111 & 0xffU)) |
                       bRam200bc1f0;
      }
      if ((*(byte *)((int)param_1 + 0x2f) & 0xe) != 0) {
        bRam200bc1f1 = bRam200bc1f1 | 1;
      }
      if (param_3 == 0) {
        FUN_0c1183bc((*_FUN_0c11864c - iRam200bd0c8) + (iRam200bcee4 - iRam200bcee8 & 0xffU) & 0xff,
                     param_2,param_4,param_5);
        if (*param_4 == '\0') {
          pcVar6 = param_4 + 1;
          cVar5 = cRam200bceec + cRam200bd0cc;
        }
        else {
          cVar5 = cVar5 + cRam200bceec + cRam200bd0cc;
          pcVar6 = param_4 + *param_5 + 1;
        }
        if (cRam200bceec != '\0') {
          uVar8 = iRam200bcee4 - iRam200bcee8 & 0xff;
          func_0x0c4349f0(pcVar6,iRam200bcee8,uVar8);
          *param_5 = *param_5 + uVar8;
          pcVar6 = pcVar6 + uVar8;
        }
        if (cRam200bd0cc != '\0') {
          uVar8 = *_FUN_0c11864c - iRam200bd0c8 & 0xff;
          func_0x0c4349f0(pcVar6,iRam200bd0c8,uVar8);
          *param_5 = *param_5 + uVar8;
        }
        if ((int)((uint)bRam200bc1f1 << 0x1f) < 0) {
          if (iVar7 == 0) {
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
          if (iVar7 != 0) {
            return 0;
          }
          bRam200bc1f1 = bRam200bc1f1 & 0xef | 1;
          cVar5 = '\0';
          uVar2 = 0;
        }
        iVar7 = FUN_0c118350(0,cVar5,uVar2,param_4 + 1);
        if (iVar7 == 0) {
          cRam200bc1ed = cRam200bc1ed + '\x01';
        }
      }
      return 0;
    }
  } while( true );
}


